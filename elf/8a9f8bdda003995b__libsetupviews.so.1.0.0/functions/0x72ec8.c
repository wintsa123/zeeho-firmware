// 功能：析构 SetupCameraFormat 对象。
// 名称：~SetupCameraFormat
// 地址：0x72ec8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupCameraFormat::~SetupCameraFormat() */

SetupCameraFormat * __thiscall SetupCameraFormat::~SetupCameraFormat(SetupCameraFormat *this)

{
  ~SetupCameraFormat(this);
  operator_delete(this,0x14);
  return this;
}
