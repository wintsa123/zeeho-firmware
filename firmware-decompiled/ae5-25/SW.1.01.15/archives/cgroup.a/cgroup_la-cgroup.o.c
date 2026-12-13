/* Ghidra decompilation; not original vendor source. */
/* Program: cgroup_la-cgroup.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];
  
LAB_00010026:
  local_2c[0] = 0;
  iVar1 = FUN_00010034(param_2,param_3,0,0,local_2c);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 != 0x65) goto code_r0x00010040;
  goto LAB_00010056;
code_r0x00010040:
  if (iVar1 == 0x68) {
    FUN_0001004c(0);
    FUN_00010052(0);
LAB_00010056:
    uVar2 = FUN_0001005c(param_1,uRam00000000);
    FUN_00010064(param_1,uVar2);
  }
  goto LAB_00010026;
}



/* FUNCTION FUN_00010034 @ 00010034 */

void FUN_00010034(void)

{
  int iVar1;
  undefined4 unaff_r4;
  
  do {
    iVar1 = FUN_00010034();
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x65) {
LAB_00010056:
      FUN_0001005c();
      FUN_00010064();
    }
    else if (iVar1 == 0x68) {
      FUN_0001004c(0);
      FUN_00010052(unaff_r4);
      goto LAB_00010056;
    }
    unaff_r4 = 0;
  } while( true );
}



/* FUNCTION FUN_0001004c @ 0001004c */

void FUN_0001004c(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  
code_r0x0001004c:
  FUN_0001004c(param_1);
  FUN_00010052(unaff_r4);
  do {
    FUN_0001005c();
    FUN_00010064();
    while( true ) {
      unaff_r4 = 0;
      iVar1 = FUN_00010034();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x65) break;
      if (iVar1 == 0x68) {
        param_1 = 0;
        goto code_r0x0001004c;
      }
    }
  } while( true );
}



/* FUNCTION FUN_00010052 @ 00010052 */

void FUN_00010052(undefined4 param_1)

{
  int iVar1;
  
code_r0x00010052:
  FUN_00010052(param_1);
  do {
    FUN_0001005c();
    FUN_00010064();
    while( true ) {
      iVar1 = FUN_00010034();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x65) break;
      if (iVar1 == 0x68) {
        FUN_0001004c(0);
        param_1 = 0;
        goto code_r0x00010052;
      }
    }
  } while( true );
}



/* FUNCTION FUN_0001005c @ 0001005c */

void FUN_0001005c(void)

{
  int iVar1;
  
code_r0x0001005c:
  do {
    FUN_0001005c();
    FUN_00010064();
    do {
      iVar1 = FUN_00010034();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x65) goto code_r0x0001005c;
    } while (iVar1 != 0x68);
    FUN_0001004c(0);
    FUN_00010052(0);
  } while( true );
}



/* FUNCTION FUN_00010064 @ 00010064 */

void FUN_00010064(void)

{
  int iVar1;
  
  do {
    FUN_00010064();
    do {
      iVar1 = FUN_00010034();
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 == 0x65) goto LAB_00010056;
    } while (iVar1 != 0x68);
    FUN_0001004c(0);
    FUN_00010052(0);
LAB_00010056:
    FUN_0001005c();
  } while( true );
}


