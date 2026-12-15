// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x13cda
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* std::vector<splus_pps::SubscriptionItem, std::allocator<splus_pps::SubscriptionItem> >::~vector()
    */

vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> * __thiscall
std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>::~vector
          (vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>> *this)

{
  _Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>
            (*(SubscriptionItem **)this,*(SubscriptionItem **)(this + 4));
  FUN_00013564(*(undefined4 *)this);
  return this;
}
