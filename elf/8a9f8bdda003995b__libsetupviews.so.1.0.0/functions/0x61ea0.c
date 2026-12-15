// 功能：通过过程链接表转发对 QHash::~QHash 的调用。
// 名称：~QHash
// 地址：0x61ea0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t>::~QHash
          (QHash<SmartPhoneManager::SPhoneType,SmartPhoneListView::SmartPhoneDisp_t> *this)

{
  ~QHash(this);
  return;
}
