// 功能：析构 MenuPicInfo 对象。
// 名称：~MenuPicInfo
// 地址：0x16f384
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::~MenuPicInfo() */

MenuPicInfo * __thiscall MenuPicInfo::~MenuPicInfo(MenuPicInfo *this)

{
  ~MenuPicInfo(this);
  operator_delete(this,0x28);
  return this;
}
