/* Ghidra decompilation; not original vendor source. */
/* Program: hfsc_la-hfsc.o | Language: ARM:LE:32:v8 */

/* FUNCTION FUN_00010000 @ 00010000 */

undefined4 FUN_00010000(undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int aiStack_24 [2];
  
  puVar1 = (undefined1 *)FUN_00010008();
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  iVar2 = FUN_0001001a(puVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_000100de(puVar1,0);
    uVar4 = 0;
    uVar6 = 0;
    puVar3 = puVar1;
    if (iVar2 != 0) goto LAB_00010064;
LAB_000100e6:
    uVar5 = 0;
  }
  else {
    iVar7 = iVar2 + 3;
    if ((*(char *)(iVar2 + 3) == '\0') ||
       (puVar3 = (undefined1 *)FUN_00010030(iVar7,0x2c), puVar3 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar3 = 0;
    uVar4 = FUN_00010044(iVar7,aiStack_24,10);
    if (aiStack_24[0] == iVar7) goto LAB_000100ea;
    iVar2 = FUN_0001005c(puVar3 + 1,0);
    puVar3 = puVar3 + 1;
    uVar6 = uVar4;
    if (iVar2 == 0) goto LAB_000100e6;
LAB_00010064:
    iVar7 = iVar2 + 2;
    if ((*(char *)(iVar2 + 2) == '\0') ||
       (puVar3 = (undefined1 *)FUN_00010072(iVar7,0x2c), puVar3 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar3 = 0;
    uVar5 = FUN_00010084(iVar7,aiStack_24,10);
    if (aiStack_24[0] == iVar7) goto LAB_000100ea;
    puVar3 = puVar3 + 1;
    uVar4 = uVar6;
  }
  iVar2 = FUN_0001009c(puVar3,0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 3) != '\0')) &&
     (uVar6 = FUN_000100ae(iVar2 + 3,aiStack_24,10), aiStack_24[0] != iVar2 + 3)) {
    FUN_000100bc(puVar1);
    *param_2 = uVar4;
    param_2[1] = uVar5;
    param_2[2] = uVar6;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec(puVar1);
  return 0xffffffea;
}



/* FUNCTION FUN_00010008 @ 00010008 */

undefined4 FUN_00010008(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r5;
  int iVar7;
  undefined4 uStack00000004;
  
  puVar1 = (undefined1 *)FUN_00010008();
  if (puVar1 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  iVar2 = FUN_0001001a(puVar1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_000100de(puVar1,0);
    uVar4 = 0;
    uVar6 = 0;
    puVar3 = puVar1;
    if (iVar2 != 0) goto LAB_00010064;
LAB_000100e6:
    uVar5 = 0;
  }
  else {
    iVar7 = iVar2 + 3;
    if ((*(char *)(iVar2 + 3) == '\0') ||
       (puVar3 = (undefined1 *)FUN_00010030(iVar7,0x2c), puVar3 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar3 = 0;
    uVar4 = FUN_00010044(iVar7,&uStack00000004,10);
    if (uStack00000004 == iVar7) goto LAB_000100ea;
    iVar2 = FUN_0001005c(puVar3 + 1,0);
    puVar3 = puVar3 + 1;
    uVar6 = uVar4;
    if (iVar2 == 0) goto LAB_000100e6;
LAB_00010064:
    iVar7 = iVar2 + 2;
    if ((*(char *)(iVar2 + 2) == '\0') ||
       (puVar3 = (undefined1 *)FUN_00010072(iVar7,0x2c), puVar3 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar3 = 0;
    uVar5 = FUN_00010084(iVar7,&uStack00000004,10);
    if (uStack00000004 == iVar7) goto LAB_000100ea;
    puVar3 = puVar3 + 1;
    uVar4 = uVar6;
  }
  iVar2 = FUN_0001009c(puVar3,0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 3) != '\0')) &&
     (uVar6 = FUN_000100ae(iVar2 + 3,&uStack00000004,10), uStack00000004 != iVar2 + 3)) {
    FUN_000100bc(puVar1);
    *unaff_r5 = uVar4;
    unaff_r5[1] = uVar5;
    unaff_r5[2] = uVar6;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec(puVar1);
  return 0xffffffea;
}



/* FUNCTION FUN_0001001a @ 0001001a */

undefined4 FUN_0001001a(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r5;
  undefined1 *unaff_r6;
  int iVar6;
  undefined4 uStack00000004;
  
  iVar1 = FUN_0001001a();
  if (iVar1 == 0) {
    iVar1 = FUN_000100de();
    uVar3 = 0;
    uVar5 = 0;
    if (iVar1 != 0) goto LAB_00010064;
LAB_000100e6:
    uVar4 = 0;
  }
  else {
    iVar6 = iVar1 + 3;
    if ((*(char *)(iVar1 + 3) == '\0') ||
       (puVar2 = (undefined1 *)FUN_00010030(iVar6,0x2c), puVar2 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar2 = 0;
    uVar3 = FUN_00010044(iVar6,&uStack00000004,10);
    if (uStack00000004 == iVar6) goto LAB_000100ea;
    unaff_r6 = puVar2 + 1;
    iVar1 = FUN_0001005c(unaff_r6,0);
    uVar5 = uVar3;
    if (iVar1 == 0) goto LAB_000100e6;
LAB_00010064:
    iVar6 = iVar1 + 2;
    if ((*(char *)(iVar1 + 2) == '\0') ||
       (puVar2 = (undefined1 *)FUN_00010072(iVar6,0x2c), puVar2 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar2 = 0;
    uVar4 = FUN_00010084(iVar6,&uStack00000004,10);
    if (uStack00000004 == iVar6) goto LAB_000100ea;
    unaff_r6 = puVar2 + 1;
    uVar3 = uVar5;
  }
  iVar1 = FUN_0001009c(unaff_r6,0);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 3) != '\0')) &&
     (uVar5 = FUN_000100ae(iVar1 + 3,&uStack00000004,10), uStack00000004 != iVar1 + 3)) {
    FUN_000100bc();
    *unaff_r5 = uVar3;
    unaff_r5[1] = uVar4;
    unaff_r5[2] = uVar5;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_00010030 @ 00010030 */

undefined4 FUN_00010030(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r5;
  int unaff_r8;
  int iVar6;
  undefined4 uStack00000004;
  
  puVar1 = (undefined1 *)FUN_00010030();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    uVar2 = FUN_00010044();
    if (uStack00000004 != unaff_r8) {
      puVar1 = puVar1 + 1;
      iVar3 = FUN_0001005c(puVar1,0);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        iVar6 = iVar3 + 2;
        if ((*(char *)(iVar3 + 2) == '\0') ||
           (puVar1 = (undefined1 *)FUN_00010072(iVar6,0x2c), puVar1 == (undefined1 *)0x0))
        goto LAB_000100ea;
        *puVar1 = 0;
        uVar4 = FUN_00010084(iVar6,&uStack00000004,10);
        if (uStack00000004 == iVar6) goto LAB_000100ea;
        puVar1 = puVar1 + 1;
      }
      iVar3 = FUN_0001009c(puVar1,0);
      if (((iVar3 != 0) && (*(char *)(iVar3 + 3) != '\0')) &&
         (uVar5 = FUN_000100ae(iVar3 + 3,&uStack00000004,10), uStack00000004 != iVar3 + 3)) {
        FUN_000100bc();
        *unaff_r5 = uVar2;
        unaff_r5[1] = uVar4;
        unaff_r5[2] = uVar5;
        return 0;
      }
    }
  }
LAB_000100ea:
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_00010044 @ 00010044 */

undefined4 FUN_00010044(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined1 *puVar5;
  undefined4 *unaff_r5;
  int unaff_r8;
  int iVar6;
  undefined4 uStack00000004;
  
  uVar1 = FUN_00010044();
  if (uStack00000004 == unaff_r8) goto LAB_000100ea;
  puVar5 = (undefined1 *)(unaff_r4 + 1);
  iVar2 = FUN_0001005c(puVar5,0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar6 = iVar2 + 2;
    if ((*(char *)(iVar2 + 2) == '\0') ||
       (puVar5 = (undefined1 *)FUN_00010072(iVar6,0x2c), puVar5 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar5 = 0;
    uVar3 = FUN_00010084(iVar6,&uStack00000004,10);
    if (uStack00000004 == iVar6) goto LAB_000100ea;
    puVar5 = puVar5 + 1;
  }
  iVar2 = FUN_0001009c(puVar5,0);
  if (((iVar2 != 0) && (*(char *)(iVar2 + 3) != '\0')) &&
     (uVar4 = FUN_000100ae(iVar2 + 3,&uStack00000004,10), uStack00000004 != iVar2 + 3)) {
    FUN_000100bc();
    *unaff_r5 = uVar1;
    unaff_r5[1] = uVar3;
    unaff_r5[2] = uVar4;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_0001005c @ 0001005c */

undefined4 FUN_0001005c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  int iVar5;
  undefined4 uStack00000004;
  
  iVar1 = FUN_0001005c();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar5 = iVar1 + 2;
    if ((*(char *)(iVar1 + 2) == '\0') ||
       (puVar2 = (undefined1 *)FUN_00010072(iVar5,0x2c), puVar2 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar2 = 0;
    uVar3 = FUN_00010084(iVar5,&uStack00000004,10);
    if (uStack00000004 == iVar5) goto LAB_000100ea;
    unaff_r4 = puVar2 + 1;
  }
  iVar1 = FUN_0001009c(unaff_r4,0);
  if (((iVar1 != 0) && (*(char *)(iVar1 + 3) != '\0')) &&
     (uVar4 = FUN_000100ae(iVar1 + 3,&uStack00000004,10), uStack00000004 != iVar1 + 3)) {
    FUN_000100bc();
    *unaff_r5 = unaff_r7;
    unaff_r5[1] = uVar3;
    unaff_r5[2] = uVar4;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_00010072 @ 00010072 */

undefined4 FUN_00010072(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  int unaff_r9;
  undefined4 uStack00000004;
  
  puVar1 = (undefined1 *)FUN_00010072();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    uVar2 = FUN_00010084();
    if ((((uStack00000004 != unaff_r9) && (iVar3 = FUN_0001009c(puVar1 + 1,0), iVar3 != 0)) &&
        (*(char *)(iVar3 + 3) != '\0')) &&
       (uVar4 = FUN_000100ae(iVar3 + 3,&uStack00000004,10), uStack00000004 != iVar3 + 3)) {
      FUN_000100bc();
      *unaff_r5 = unaff_r7;
      unaff_r5[1] = uVar2;
      unaff_r5[2] = uVar4;
      return 0;
    }
  }
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_00010084 @ 00010084 */

undefined4 FUN_00010084(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  int unaff_r9;
  undefined4 uStack00000004;
  
  uVar1 = FUN_00010084();
  if ((((uStack00000004 == unaff_r9) || (iVar2 = FUN_0001009c(unaff_r4 + 1,0), iVar2 == 0)) ||
      (*(char *)(iVar2 + 3) == '\0')) ||
     (uVar3 = FUN_000100ae(iVar2 + 3,&uStack00000004,10), uStack00000004 == iVar2 + 3)) {
    FUN_000100ec();
    return 0xffffffea;
  }
  FUN_000100bc();
  *unaff_r5 = unaff_r7;
  unaff_r5[1] = uVar1;
  unaff_r5[2] = uVar3;
  return 0;
}



/* FUNCTION FUN_0001009c @ 0001009c */

undefined4 FUN_0001009c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 uStack00000004;
  
  iVar1 = FUN_0001009c();
  if (((iVar1 == 0) || (*(char *)(iVar1 + 3) == '\0')) ||
     (uVar2 = FUN_000100ae(iVar1 + 3,&uStack00000004,10), uStack00000004 == iVar1 + 3)) {
    FUN_000100ec();
    return 0xffffffea;
  }
  FUN_000100bc();
  *unaff_r5 = unaff_r7;
  unaff_r5[1] = unaff_r8;
  unaff_r5[2] = uVar2;
  return 0;
}



/* FUNCTION FUN_000100ae @ 000100ae */

undefined4 FUN_000100ae(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int in_stack_00000004;
  
  uVar1 = FUN_000100ae();
  if (in_stack_00000004 == unaff_r4) {
    FUN_000100ec();
    uVar2 = 0xffffffea;
  }
  else {
    FUN_000100bc();
    uVar2 = 0;
    *unaff_r5 = unaff_r7;
    unaff_r5[1] = unaff_r8;
    unaff_r5[2] = uVar1;
  }
  return uVar2;
}



/* FUNCTION FUN_000100bc @ 000100bc */

undefined4 FUN_000100bc(void)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  FUN_000100bc();
  *unaff_r5 = unaff_r7;
  unaff_r5[1] = unaff_r8;
  unaff_r5[2] = unaff_r9;
  return 0;
}



/* FUNCTION FUN_000100de @ 000100de */

undefined4 FUN_000100de(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  int iVar5;
  undefined4 uStack00000004;
  
  iVar4 = FUN_000100de();
  if (iVar4 == 0) {
    uVar2 = 0;
  }
  else {
    iVar5 = iVar4 + 2;
    if ((*(char *)(iVar4 + 2) == '\0') ||
       (puVar1 = (undefined1 *)FUN_00010072(iVar5,0x2c), puVar1 == (undefined1 *)0x0))
    goto LAB_000100ea;
    *puVar1 = 0;
    uVar2 = FUN_00010084(iVar5,&uStack00000004,10);
    if (uStack00000004 == iVar5) goto LAB_000100ea;
    unaff_r4 = puVar1 + 1;
  }
  iVar4 = FUN_0001009c(unaff_r4,0);
  if (((iVar4 != 0) && (*(char *)(iVar4 + 3) != '\0')) &&
     (uVar3 = FUN_000100ae(iVar4 + 3,&uStack00000004,10), uStack00000004 != iVar4 + 3)) {
    FUN_000100bc();
    *unaff_r5 = unaff_r7;
    unaff_r5[1] = uVar2;
    unaff_r5[2] = uVar3;
    return 0;
  }
LAB_000100ea:
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_000100ec @ 000100ec */

undefined4 FUN_000100ec(void)

{
  FUN_000100ec();
  return 0xffffffea;
}



/* FUNCTION FUN_000100fc @ 000100fc */

void FUN_000100fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_48;
  int local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [16];
  
  iVar3 = 0;
  local_3c = -0x16;
LAB_0001012e:
  local_38 = 0;
  local_48 = &local_38;
  iVar1 = switchD_0001015c::default(param_2,param_3,0,0);
  if (iVar1 == -1) goto LAB_000101f8;
  if (iVar1 == 0x68) {
    FUN_000101ee(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    while (local_3c = FUN_00010000(uRam00000000,auStack_34), local_3c < 0) {
LAB_000101b8:
      FUN_000101c4(local_3c,0,uRam00000000);
    }
    iVar3 = iVar3 + 1;
    FUN_000101e0(param_1,auStack_34);
    goto LAB_0001012e;
  case 0x102:
    local_3c = FUN_00010000(uRam00000000,auStack_34);
    if (local_3c < 0) goto LAB_000101b8;
    break;
  case 0x103:
    local_3c = FUN_00010000(uRam00000000,auStack_34);
    if (local_3c < 0) goto LAB_000101b8;
    FUN_00010196(param_1,auStack_34);
    break;
  case 0x104:
    local_3c = FUN_00010000(uRam00000000,auStack_34);
    if (local_3c < 0) goto LAB_000101b8;
    iVar3 = iVar3 + 1;
    FUN_0001017c(param_1,auStack_34);
  default:
    goto LAB_0001012e;
  }
  iVar3 = iVar3 + 1;
  FUN_000101a2(param_1,auStack_34);
  goto LAB_0001012e;
LAB_000101f8:
  if (iVar3 != 0) {
    return;
  }
  uVar4 = FUN_00010208(local_3c,0);
  UNRECOVERED_JUMPTABLE = FUN_00010208 + 5;
  uStack_50 = 0;
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = param_3;
  uStack_64 = param_2;
  uStack_54 = param_1;
  do {
    uStack_6c = 0;
    iVar3 = FUN_00010240((int)((ulonglong)uVar4 >> 0x20),extraout_r2,0,0x60,&uStack_6c);
    if (iVar3 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (iVar3 == 0x68) {
      FUN_0001026e(0);
      goto LAB_00010272;
    }
    if (iVar3 == 0x101) {
      uVar2 = FUN_00010258(uRam00000000);
      FUN_00010260((int)uVar4,uVar2);
    }
  } while( true );
}



/* FUNCTION default @ 00010142 */

void switchD_0001015c::default(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined8 uVar3;
  int in_stack_0000000c;
  undefined1 uStack00000014;
  undefined4 uStack_24;
  
code_r0x00010142:
  iVar1 = default();
  if (iVar1 == -1) goto LAB_000101f8;
  if (iVar1 == 0x68) {
    FUN_000101ee(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    while (in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014), in_stack_0000000c < 0) {
LAB_000101b8:
      FUN_000101c4(in_stack_0000000c,0,*unaff_r10);
    }
    unaff_r8 = unaff_r8 + 1;
    FUN_000101e0();
    goto code_r0x00010142;
  case 0x102:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    break;
  case 0x103:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    FUN_00010196();
    break;
  case 0x104:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    unaff_r8 = unaff_r8 + 1;
    FUN_0001017c();
  default:
    goto code_r0x00010142;
  }
  unaff_r8 = unaff_r8 + 1;
  FUN_000101a2();
  goto code_r0x00010142;
LAB_000101f8:
  if (unaff_r8 != 0) {
    return;
  }
  uVar3 = FUN_00010208(in_stack_0000000c,0);
  do {
    uStack_24 = 0;
    iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&uStack_24);
    if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(FUN_00010208 + 5))();
      return;
    }
    if (iVar1 == 0x68) {
      FUN_0001026e(0);
      goto LAB_00010272;
    }
    if (iVar1 == 0x101) {
      uVar2 = FUN_00010258(uRam00000000);
      FUN_00010260((int)uVar3,uVar2);
    }
  } while( true );
}



/* FUNCTION FUN_0001017c @ 0001017c */

void FUN_0001017c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined8 uVar3;
  int in_stack_0000000c;
  undefined1 uStack00000014;
  undefined4 uStack_24;
  
code_r0x0001017c:
  FUN_0001017c();
LAB_0001012e:
  iVar1 = switchD_0001015c::default();
  if (iVar1 == -1) {
    if (unaff_r8 != 0) {
      return;
    }
    uVar3 = FUN_00010208(in_stack_0000000c,0);
    goto LAB_0001022e;
  }
  if (iVar1 == 0x68) {
    FUN_000101ee(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    while (in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014), in_stack_0000000c < 0) {
LAB_000101b8:
      FUN_000101c4(in_stack_0000000c,0,*unaff_r10);
    }
    unaff_r8 = unaff_r8 + 1;
    FUN_000101e0();
    goto LAB_0001012e;
  case 0x102:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    break;
  case 0x103:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    FUN_00010196();
    break;
  case 0x104:
    goto switchD_0001015c_caseD_104;
  default:
    goto LAB_0001012e;
  }
  unaff_r8 = unaff_r8 + 1;
  FUN_000101a2();
  goto LAB_0001012e;
LAB_0001022e:
  uStack_24 = 0;
  iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&uStack_24);
  if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010208 + 5))();
    return;
  }
  if (iVar1 == 0x68) {
    FUN_0001026e(0);
    goto LAB_00010272;
  }
  if (iVar1 == 0x101) {
    uVar2 = FUN_00010258(uRam00000000);
    FUN_00010260((int)uVar3,uVar2);
  }
  goto LAB_0001022e;
switchD_0001015c_caseD_104:
  in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
  if (in_stack_0000000c < 0) goto LAB_000101b8;
  unaff_r8 = unaff_r8 + 1;
  goto code_r0x0001017c;
}



/* FUNCTION FUN_00010196 @ 00010196 */

void FUN_00010196(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined8 uVar3;
  int in_stack_0000000c;
  undefined1 uStack00000014;
  undefined4 uStack_24;
  
code_r0x00010196:
  FUN_00010196();
LAB_0001019a:
  unaff_r8 = unaff_r8 + 1;
  FUN_000101a2();
  do {
    iVar1 = switchD_0001015c::default();
    if (iVar1 == -1) {
      if (unaff_r8 != 0) {
        return;
      }
      uVar3 = FUN_00010208(in_stack_0000000c,0);
      break;
    }
    if (iVar1 == 0x68) {
      FUN_000101ee(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      while (in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014), in_stack_0000000c < 0) {
LAB_000101b8:
        FUN_000101c4(in_stack_0000000c,0,*unaff_r10);
      }
      unaff_r8 = unaff_r8 + 1;
      FUN_000101e0();
      break;
    case 0x102:
      goto switchD_0001015c_caseD_102;
    case 0x103:
      in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
      if (in_stack_0000000c < 0) goto LAB_000101b8;
      goto code_r0x00010196;
    case 0x104:
      in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
      if (in_stack_0000000c < 0) goto LAB_000101b8;
      unaff_r8 = unaff_r8 + 1;
      FUN_0001017c();
    }
  } while( true );
LAB_0001022e:
  uStack_24 = 0;
  iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&uStack_24);
  if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010208 + 5))();
    return;
  }
  if (iVar1 == 0x68) {
    FUN_0001026e(0);
    goto LAB_00010272;
  }
  if (iVar1 == 0x101) {
    uVar2 = FUN_00010258(uRam00000000);
    FUN_00010260((int)uVar3,uVar2);
  }
  goto LAB_0001022e;
switchD_0001015c_caseD_102:
  in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
  if (in_stack_0000000c < 0) goto LAB_000101b8;
  goto LAB_0001019a;
}



/* FUNCTION FUN_000101a2 @ 000101a2 */

void FUN_000101a2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined8 uVar3;
  int in_stack_0000000c;
  undefined1 uStack00000014;
  undefined4 uStack_24;
  
code_r0x000101a2:
  FUN_000101a2();
  do {
    iVar1 = switchD_0001015c::default();
    if (iVar1 == -1) {
      if (unaff_r8 != 0) {
        return;
      }
      uVar3 = FUN_00010208(in_stack_0000000c,0);
      break;
    }
    if (iVar1 == 0x68) {
      FUN_000101ee(0);
      return;
    }
    switch(iVar1) {
    case 0x101:
      while (in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014), in_stack_0000000c < 0) {
LAB_000101b8:
        FUN_000101c4(in_stack_0000000c,0,*unaff_r10);
      }
      unaff_r8 = unaff_r8 + 1;
      FUN_000101e0();
      break;
    case 0x102:
      goto switchD_0001015c_caseD_102;
    case 0x103:
      in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
      if (in_stack_0000000c < 0) goto LAB_000101b8;
      FUN_00010196();
      goto LAB_0001019a;
    case 0x104:
      in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
      if (in_stack_0000000c < 0) goto LAB_000101b8;
      unaff_r8 = unaff_r8 + 1;
      FUN_0001017c();
    }
  } while( true );
LAB_0001022e:
  uStack_24 = 0;
  iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&uStack_24);
  if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010208 + 5))();
    return;
  }
  if (iVar1 == 0x68) {
    FUN_0001026e(0);
    goto LAB_00010272;
  }
  if (iVar1 == 0x101) {
    uVar2 = FUN_00010258(uRam00000000);
    FUN_00010260((int)uVar3,uVar2);
  }
  goto LAB_0001022e;
switchD_0001015c_caseD_102:
  in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
  if (in_stack_0000000c < 0) goto LAB_000101b8;
LAB_0001019a:
  unaff_r8 = unaff_r8 + 1;
  goto code_r0x000101a2;
}



/* FUNCTION FUN_000101c4 @ 000101c4 */

void FUN_000101c4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined8 uVar3;
  int iStack0000000c;
  undefined1 uStack00000014;
  undefined4 uStack_24;
  
  do {
    FUN_000101c4(param_1,param_2,param_3);
switchD_0001015c_caseD_101:
    param_1 = FUN_00010000(*unaff_r10,&uStack00000014);
    if (-1 < param_1) {
      unaff_r8 = unaff_r8 + 1;
      FUN_000101e0();
      iStack0000000c = param_1;
LAB_0001012e:
      iVar1 = switchD_0001015c::default();
      if (iVar1 == -1) {
        if (unaff_r8 != 0) {
          return;
        }
        uVar3 = FUN_00010208(iStack0000000c,0);
        break;
      }
      if (iVar1 == 0x68) {
        FUN_000101ee(0);
        return;
      }
      switch(iVar1) {
      case 0x101:
        goto switchD_0001015c_caseD_101;
      case 0x102:
        param_1 = FUN_00010000(*unaff_r10,&uStack00000014);
        iStack0000000c = param_1;
        if (param_1 < 0) goto LAB_000101b8;
        break;
      case 0x103:
        param_1 = FUN_00010000(*unaff_r10,&uStack00000014);
        if (param_1 < 0) goto LAB_000101b8;
        FUN_00010196();
        iStack0000000c = param_1;
        break;
      case 0x104:
        param_1 = FUN_00010000(*unaff_r10,&uStack00000014);
        if (param_1 < 0) goto LAB_000101b8;
        unaff_r8 = unaff_r8 + 1;
        FUN_0001017c();
        iStack0000000c = param_1;
      default:
        goto LAB_0001012e;
      }
      unaff_r8 = unaff_r8 + 1;
      FUN_000101a2();
      goto LAB_0001012e;
    }
LAB_000101b8:
    param_3 = *unaff_r10;
    param_2 = 0;
  } while( true );
LAB_0001022e:
  uStack_24 = 0;
  iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&uStack_24);
  if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010208 + 5))();
    return;
  }
  if (iVar1 == 0x68) {
    FUN_0001026e(0);
    goto LAB_00010272;
  }
  if (iVar1 == 0x101) {
    uVar2 = FUN_00010258(uRam00000000);
    FUN_00010260((int)uVar3,uVar2);
  }
  goto LAB_0001022e;
}



/* FUNCTION FUN_000101e0 @ 000101e0 */

void FUN_000101e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int unaff_r8;
  undefined4 *unaff_r10;
  undefined8 uVar3;
  int in_stack_0000000c;
  undefined1 uStack00000014;
  undefined4 uStack_24;
  
code_r0x000101e0:
  FUN_000101e0();
LAB_0001012e:
  iVar1 = switchD_0001015c::default();
  if (iVar1 == -1) {
    if (unaff_r8 != 0) {
      return;
    }
    uVar3 = FUN_00010208(in_stack_0000000c,0);
    goto LAB_0001022e;
  }
  if (iVar1 == 0x68) {
    FUN_000101ee(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    goto switchD_0001015c_caseD_101;
  case 0x102:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    break;
  case 0x103:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    FUN_00010196();
    break;
  case 0x104:
    in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014);
    if (in_stack_0000000c < 0) goto LAB_000101b8;
    unaff_r8 = unaff_r8 + 1;
    FUN_0001017c();
  default:
    goto LAB_0001012e;
  }
  unaff_r8 = unaff_r8 + 1;
  FUN_000101a2();
  goto LAB_0001012e;
LAB_0001022e:
  uStack_24 = 0;
  iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&uStack_24);
  if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(FUN_00010208 + 5))();
    return;
  }
  if (iVar1 == 0x68) {
    FUN_0001026e(0);
    goto LAB_00010272;
  }
  if (iVar1 == 0x101) {
    uVar2 = FUN_00010258(uRam00000000);
    FUN_00010260((int)uVar3,uVar2);
  }
  goto LAB_0001022e;
switchD_0001015c_caseD_101:
  while (in_stack_0000000c = FUN_00010000(*unaff_r10,&uStack00000014), in_stack_0000000c < 0) {
LAB_000101b8:
    FUN_000101c4(in_stack_0000000c,0,*unaff_r10);
  }
  unaff_r8 = unaff_r8 + 1;
  goto code_r0x000101e0;
}



/* FUNCTION FUN_000101ee @ 000101ee */

void FUN_000101ee(void)

{
  FUN_000101ee();
  return;
}



/* FUNCTION FUN_00010208 @ 00010208 */

void FUN_00010208(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  undefined4 local_24;
  
  uVar3 = FUN_00010208();
  do {
    local_24 = 0;
    iVar1 = FUN_00010240((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x60,&local_24);
    if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(FUN_00010208 + 5))();
      return;
    }
    if (iVar1 == 0x68) {
      FUN_0001026e(0);
      goto LAB_00010272;
    }
    if (iVar1 == 0x101) {
      uVar2 = FUN_00010258(uRam00000000);
      FUN_00010260((int)uVar3,uVar2);
    }
  } while( true );
}



/* FUNCTION FUN_00010240 @ 00010240 */

void FUN_00010240(void)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    iVar1 = FUN_00010240();
    if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (iVar1 == 0x68) {
      FUN_0001026e(0);
      goto LAB_00010272;
    }
    if (iVar1 == 0x101) {
      FUN_00010258(*unaff_r8);
      FUN_00010260();
    }
  } while( true );
}



/* FUNCTION FUN_00010258 @ 00010258 */

void FUN_00010258(undefined4 param_1)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    FUN_00010258(param_1);
    FUN_00010260();
    do {
      iVar1 = FUN_00010240();
      if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      if (iVar1 == 0x68) {
        FUN_0001026e(0);
        goto LAB_00010272;
      }
    } while (iVar1 != 0x101);
    param_1 = *unaff_r8;
  } while( true );
}



/* FUNCTION FUN_00010260 @ 00010260 */

void FUN_00010260(void)

{
  int iVar1;
  undefined4 *unaff_r8;
  code *UNRECOVERED_JUMPTABLE;
  
  do {
    FUN_00010260();
    do {
      iVar1 = FUN_00010240();
      if (iVar1 == -1) {
LAB_00010272:
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      if (iVar1 == 0x68) {
        FUN_0001026e(0);
        goto LAB_00010272;
      }
    } while (iVar1 != 0x101);
    FUN_00010258(*unaff_r8);
  } while( true );
}



/* FUNCTION FUN_0001026e @ 0001026e */

void FUN_0001026e(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  FUN_0001026e();
                    /* WARNING: Could not recover jumptable at 0x00010274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


