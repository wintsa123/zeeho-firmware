// 功能：析构 MenuConfig 对象。
// 名称：~MenuConfig
// 地址：0x180fd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuConfig::~MenuConfig() */

MenuConfig * __thiscall MenuConfig::~MenuConfig(MenuConfig *this)

{
  ~MenuConfig(this);
  operator_delete(this,8);
  return this;
}
