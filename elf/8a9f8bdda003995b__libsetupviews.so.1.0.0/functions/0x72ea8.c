// 功能：析构 SetupCameraFormat 对象。
// 名称：~SetupCameraFormat
// 地址：0x72ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCameraFormat::~SetupCameraFormat() */

SetupCameraFormat * __thiscall SetupCameraFormat::~SetupCameraFormat(SetupCameraFormat *this)

{
  *(undefined ***)this = &PTR__SetupCameraFormat_001879d0;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
