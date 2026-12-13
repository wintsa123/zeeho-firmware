// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0001c726
// 地址：0x1c726
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c726(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_0001acfa(param_2);
  operator_delete(param_2);
  return;
}
