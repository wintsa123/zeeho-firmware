// 功能：析构 AmbientLightSetting 对象。
// 名称：~AmbientLightSetting
// 地址：0x183614
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::~AmbientLightSetting() */

AmbientLightSetting * __thiscall
AmbientLightSetting::~AmbientLightSetting(AmbientLightSetting *this)

{
  *(undefined ***)this = &PTR_metaObject_0212ccc8;
  *(undefined **)(this + 8) = &DAT_0212ce0c;
  FirstBaseWidget::~FirstBaseWidget((FirstBaseWidget *)this);
  return this;
}
