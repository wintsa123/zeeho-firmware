// 功能：实现 mnt_unref_monitor：处理相关业务逻辑；调用 mnt_monitor_close_fd、FUN_000308f0、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mnt_unref_monitor
// 地址：0x316d8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unref_monitor(int *param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  *param_1 = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return;
  }
  mnt_monitor_close_fd();
  piVar1 = (int *)param_1[2];
  while (param_1 + 2 != piVar1) {
    FUN_000308f0(piVar1 + -6);
    piVar1 = (int *)param_1[2];
  }
  free(param_1);
  return;
}
