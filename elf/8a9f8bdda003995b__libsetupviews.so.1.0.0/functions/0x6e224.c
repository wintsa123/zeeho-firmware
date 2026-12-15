// 功能：析构 SetupGPLVersion 对象。
// 名称：~SetupGPLVersion
// 地址：0x6e224
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGPLVersion::~SetupGPLVersion() */

SetupGPLVersion * __thiscall SetupGPLVersion::~SetupGPLVersion(SetupGPLVersion *this)

{
  ~SetupGPLVersion(this);
  operator_delete(this,0x18);
  return this;
}
