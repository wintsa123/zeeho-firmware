// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x12fdc
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::push_back
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this,
          SubscriptionItem *param_1)

{
  push_back(this,param_1);
  return;
}
