// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0002cfdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b2ec
// 地址：0x2b2ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b2ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  int iVar2;

  FUN_0002cfcc(*(undefined4 *)(param_1 + 0x20));
  iVar2 = *(int *)(param_1 + 8);
  param_2 = param_2 + iVar2;
  *(int *)(param_1 + 8) = param_2;
  iVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar2 < iVar1) {
      if (iVar1 <= param_2) {
        *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
      }
    }
    else if (param_2 < iVar1) {
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
    }
  }
  FUN_0002cfdc(*(undefined4 *)(param_1 + 0x20),extraout_r1,iVar1,param_4);
  return;
}
