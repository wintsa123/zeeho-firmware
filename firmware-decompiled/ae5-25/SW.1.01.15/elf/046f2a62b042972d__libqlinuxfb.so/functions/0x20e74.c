// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00020e74
// 地址：0x20e74
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_00020e74(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0001e86c();
  operator_delete(param_1);
  return;
}
