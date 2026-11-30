/* GALasm/galette source writer. */
#ifndef JED2PLD_GALETTE_H
#define JED2PLD_GALETTE_H
#include "design.h"
int galette_write(FILE *out, FILE *err, const struct design *d);
#endif
