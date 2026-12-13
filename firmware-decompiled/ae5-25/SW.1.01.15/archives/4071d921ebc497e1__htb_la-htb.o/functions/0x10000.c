// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_00010000
// 地址：0x10000
// 组件：htb_la-htb.o
// 反编译器：Ghidra 12.2

void FUN_00010000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_30;
  undefined4 local_24;

LAB_00010028:
  local_24 = 0;
  local_30 = &local_24;
  iVar1 = switchD_00010056::default(param_2,param_3,0,0);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    FUN_000100de(0);
    return;
  }
  switch(iVar1) {
  case 0x101:
    iVar1 = FUN_000100c6(uRam00000000);
    if (-1 < iVar1) {
      FUN_000100d0(param_1);
      goto LAB_00010028;
    }
    break;
  case 0x102:
    iVar1 = FUN_000100b2(uRam00000000);
    if (iVar1 < 0) goto LAB_00010108;
    FUN_000100bc(param_1);
    goto LAB_00010028;
  case 0x103:
    iVar1 = FUN_0001009e(uRam00000000);
    if (iVar1 < 0) goto LAB_00010118;
    FUN_000100a8(param_1);
    goto LAB_00010028;
  case 0x104:
    uVar2 = FUN_0001008c(uRam00000000);
    FUN_00010094(param_1,uVar2);
    goto LAB_00010028;
  case 0x105:
    iVar1 = FUN_00010078(uRam00000000);
    if (iVar1 < 0) goto LAB_00010128;
    FUN_00010082(param_1);
    goto LAB_00010028;
  case 0x106:
    iVar1 = FUN_00010064(uRam00000000);
    if (-1 < iVar1) {
      FUN_0001006e(param_1);
      goto LAB_00010028;
    }
    iVar1 = FUN_000100f4(iVar1,0,uRam00000000);
    break;
  default:
    goto LAB_00010028;
  }
  iVar1 = FUN_00010104(iVar1,0,uRam00000000);
LAB_00010108:
  iVar1 = FUN_00010114(iVar1,0,uRam00000000);
LAB_00010118:
  iVar1 = FUN_00010124(iVar1,0,uRam00000000);
LAB_00010128:
  uVar3 = FUN_00010134(iVar1,0,uRam00000000);
  UNRECOVERED_JUMPTABLE = FUN_00010134 + 5;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_50 = param_3;
  uStack_4c = param_2;
  uStack_3c = param_1;
  puStack_38 = &local_24;
LAB_0001015c:
  uStack_54 = 0;
  iVar1 = FUN_00010170((int)((ulonglong)uVar3 >> 0x20),extraout_r2,0,0x80,&uStack_54);
  if (iVar1 == -1) goto LAB_00010196;
  if (iVar1 == 0x101) {
    uVar2 = FUN_000101b2(uRam00000000);
    FUN_000101ba((int)uVar3,uVar2);
    goto LAB_0001015c;
  }
  if (iVar1 == 0x102) {
    uVar2 = FUN_000101a0(uRam00000000);
    FUN_000101a8((int)uVar3,uVar2);
  }
  else if (iVar1 == 0x68) {
    FUN_00010192(0);
LAB_00010196:
                    /* WARNING: Could not recover jumptable at 0x00010198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  goto LAB_0001015c;
}
