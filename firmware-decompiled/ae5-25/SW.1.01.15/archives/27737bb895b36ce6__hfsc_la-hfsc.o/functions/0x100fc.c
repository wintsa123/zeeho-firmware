// 功能：功能未能确认；代码段的 Thumb 入口，缺少重定位信息，自指分支不能证明递归或死循环。
// 名称：FUN_000100fc
// 地址：0x100fc
// 组件：hfsc_la-hfsc.o
// 反编译器：Ghidra 12.2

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
