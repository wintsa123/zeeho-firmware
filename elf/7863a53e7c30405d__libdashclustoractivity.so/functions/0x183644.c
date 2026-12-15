// 功能：析构 AmbientLightSetting 对象。
// 名称：~AmbientLightSetting
// 地址：0x183644
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::~AmbientLightSetting() */

AmbientLightSetting * __thiscall
AmbientLightSetting::~AmbientLightSetting(AmbientLightSetting *this)

{
  ~AmbientLightSetting(this);
  operator_delete(this,0xb8);
  return this;
}
