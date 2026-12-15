// 功能：析构 SetupManager 对象。
// 名称：~SetupManager
// 地址：0x8f400
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupManager::~SetupManager() */

SetupManager * __thiscall SetupManager::~SetupManager(SetupManager *this)

{
  *(undefined ***)this = &PTR__SetupManager_00187ea0;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
