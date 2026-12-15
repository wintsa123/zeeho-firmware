// 功能：向指定 AVDTP 流端点发起 Suspend 命令。
// 名称：lib_avdtp_suspend
// 地址：0x67a30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_suspend(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = DAT_00162ca8;
  if ((((DAT_00162ca4 != 2) || (DAT_00162cb0 != 2)) ||
      (iVar3 = memcmp(&DAT_00162cb4,param_1,6), iVar3 != 0)) || (iVar2 != 9)) {
    return 0;
  }
  DAT_00162ca8 = 0xb;
  uVar1 = DAT_00162cc5;
  if (DAT_00162c98 != 1) {
    uVar1 = DAT_00162cc6;
  }
  FUN_000662b8(9,uVar1,0xb,DAT_00162c98,param_4);
  return 1;
}
