// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0003df68、FUN_00037c88，根据条件分支处理，返回处理结果。
// 名称：FUN_00037a74
// 地址：0x37a74
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037a8a) */

int FUN_00037a74(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003df68();
  if (iVar1 == 0) {
    iVar1 = FUN_00037c88(param_1);
    return iVar1;
  }
  return iVar1;
}
