// 功能：析构 SetupSysVersion 对象。
// 名称：~SetupSysVersion
// 地址：0x6e238
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSysVersion::~SetupSysVersion() */

SetupSysVersion * __thiscall SetupSysVersion::~SetupSysVersion(SetupSysVersion *this)

{
  *(undefined ***)this = &PTR__SetupSysVersion_00187238;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
