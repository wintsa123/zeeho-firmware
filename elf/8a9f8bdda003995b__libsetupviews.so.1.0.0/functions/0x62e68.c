// 功能：通过过程链接表转发对 QHash::value 的调用。
// 名称：value
// 地址：0x62e68
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::value
               (SPhoneType *param_1)

{
  value(param_1);
  return;
}
