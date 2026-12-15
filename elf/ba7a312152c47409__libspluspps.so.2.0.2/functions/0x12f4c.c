// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x12f4c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this)

{
  ~vector(this);
  return;
}
