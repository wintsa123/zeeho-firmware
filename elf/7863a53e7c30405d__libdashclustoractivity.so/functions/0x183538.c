// 功能：析构 AmbientLight 对象。
// 名称：~AmbientLight
// 地址：0x183538
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::~AmbientLight() */

AmbientLight * __thiscall AmbientLight::~AmbientLight(AmbientLight *this)

{
  ~AmbientLight(this);
  operator_delete(this,0xac);
  return this;
}
