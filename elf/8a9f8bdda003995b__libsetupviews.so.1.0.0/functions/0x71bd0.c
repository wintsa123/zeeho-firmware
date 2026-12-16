// 功能：析构 SetupServoVersion 对象。
// 名称：~SetupServoVersion
// 地址：0x71bd0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupServoVersion::~SetupServoVersion() */

SetupServoVersion * __thiscall SetupServoVersion::~SetupServoVersion(SetupServoVersion *this)

{
  ~SetupServoVersion(this);
  operator_delete(this,0x18);
  return this;
}
