// 功能：析构 SetupFactory 对象。
// 名称：~SetupFactory
// 地址：0x74830
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactory::~SetupFactory() */

SetupFactory * __thiscall SetupFactory::~SetupFactory(SetupFactory *this)

{
  ~SetupFactory(this);
  operator_delete(this,0x18);
  return this;
}
