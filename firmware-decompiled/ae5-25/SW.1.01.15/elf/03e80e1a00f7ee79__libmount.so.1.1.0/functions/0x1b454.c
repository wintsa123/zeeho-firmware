// 功能：功能未能确认；可见对 free 的调用。
// 名称：mnt_free_mntent
// 地址：0x1b454
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_free_mntent(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  free((void *)*param_1);
  free((void *)param_1[1]);
  free((void *)param_1[2]);
  free((void *)param_1[3]);
  free(param_1);
  return;
}
