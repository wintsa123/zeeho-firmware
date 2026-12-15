// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
// 地址：0x12f1c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

SubscriptionItem *
std::__uninitialized_copy<false>::
__uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
          (SubscriptionItem *param_1,SubscriptionItem *param_2,SubscriptionItem *param_3)

{
  SubscriptionItem *pSVar1;

  pSVar1 = __uninit_copy<splus_pps::SubscriptionItem_const*,splus_pps::SubscriptionItem*>
                     (param_1,param_2,param_3);
  return pSVar1;
}
