// 功能：QHash<SPhoneType,SmartPhoneDisp_t>::contains：调用 findNode 查找键，命中时返回 true。
// 名称：contains
// 地址：0xa04e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<SmartPhoneManager::SPhoneType,
   SmartPhoneListView::SmartPhoneDisp_t>::contains(SmartPhoneManager::SPhoneType const&) const */

bool __thiscall
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::contains
          (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this,
          SPhoneType *param_1)

{
  int *piVar1;

  piVar1 = (int *)findNode(this,param_1,(uint *)0x0);
  return *piVar1 != *(int *)this;
}
