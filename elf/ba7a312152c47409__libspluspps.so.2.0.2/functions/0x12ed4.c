// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
// 地址：0x12ed4
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

SubscriptionItem *
std::__uninitialized_copy<false>::
__uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
          (void)

{
  SubscriptionItem *pSVar1;

  pSVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<splus_pps::SubscriptionItem_const*,std::vector<splus_pps::SubscriptionItem,std::allocator<splus_pps::SubscriptionItem>>>,splus_pps::SubscriptionItem*>
                     ();
  return pSVar1;
}
