// 功能：析构 SetupSysVersion 对象。
// 名称：~SetupSysVersion
// 地址：0x6e258
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSysVersion::~SetupSysVersion() */

SetupSysVersion * __thiscall SetupSysVersion::~SetupSysVersion(SetupSysVersion *this)

{
  ~SetupSysVersion(this);
  operator_delete(this,0x18);
  return this;
}
