// 功能：功能未能确认；可见对 mnt_context_get_origin_ns、mnt_context_switch_ns 的调用。
// 名称：mnt_context_switch_origin_ns
// 地址：0x28174
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_switch_origin_ns(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = mnt_context_get_origin_ns();
  mnt_context_switch_ns(param_1,uVar1);
  return;
}
