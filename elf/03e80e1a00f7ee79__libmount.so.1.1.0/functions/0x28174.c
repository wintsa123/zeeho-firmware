// 功能：实现 mnt_context_switch_origin_ns：处理相关业务逻辑；调用 mnt_context_get_origin_ns、mnt_context_switch_ns。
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
