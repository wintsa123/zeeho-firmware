// 功能：实现 __destroy<splus_pps::SubscriptionItem*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>、splus_pps::SubscriptionItem::~SubscriptionItem，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<splus_pps::SubscriptionItem*>
// 地址：0x13cc4
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>(splus_pps::SubscriptionItem*,
   splus_pps::SubscriptionItem*) */

void std::_Destroy_aux<false>::__destroy<splus_pps::SubscriptionItem*>
               (SubscriptionItem *param_1,SubscriptionItem *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x24) {
    splus_pps::SubscriptionItem::~SubscriptionItem(param_1);
  }
  return;
}
