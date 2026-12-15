// 功能：析构 SetupFactory 对象。
// 名称：~SetupFactory
// 地址：0x74810
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactory::~SetupFactory() */

SetupFactory * __thiscall SetupFactory::~SetupFactory(SetupFactory *this)

{
  *(undefined ***)this = &PTR__SetupFactory_00187d60;
  SetupItemWithIcon::~SetupItemWithIcon((SetupItemWithIcon *)this);
  return this;
}
