// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 mnt_fs_is_kernel、mnt_fs_get_root，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d9c0
// 地址：0x1d9c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0001d9c0(int param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == 0) {
    return false;
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if ((piVar2 == (int *)(param_1 + 0x28) || piVar2 == (int *)0x0) ||
     (iVar1 = mnt_fs_is_kernel(piVar2), iVar1 == 0)) {
    return false;
  }
  iVar1 = mnt_fs_get_root(piVar2);
  return iVar1 != 0;
}
