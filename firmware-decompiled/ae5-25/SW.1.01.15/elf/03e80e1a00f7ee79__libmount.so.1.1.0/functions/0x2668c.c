// 功能：功能未能确认；可见对 close、mnt_unref_cache 的调用。
// 名称：FUN_0002668c
// 地址：0x2668c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002668c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*param_1 != -1) {
    close(*param_1);
    uVar1 = *param_2;
    *param_1 = -1;
    mnt_unref_cache(uVar1);
    *param_2 = 0;
  }
  return;
}
