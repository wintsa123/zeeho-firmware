// 功能：通过过程链接表转发对 std::vector::operator= 的调用。
// 名称：operator=
// 地址：0x1314c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::operator=
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this,
          vector *param_1)

{
  operator=(this,param_1);
  return;
}
