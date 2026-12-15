// 功能：析构 platformtheme 对象。
// 名称：~platformtheme
// 地址：0xd28fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::~platformtheme() */

platformtheme * __thiscall platformtheme::~platformtheme(platformtheme *this)

{
  ~platformtheme(this);
  operator_delete(this,0x648);
  return this;
}
