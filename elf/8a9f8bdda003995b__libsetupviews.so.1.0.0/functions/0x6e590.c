// 功能：析构 SetupRightDrive 对象。
// 名称：~SetupRightDrive
// 地址：0x6e590
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRightDrive::~SetupRightDrive() */

SetupRightDrive * __thiscall SetupRightDrive::~SetupRightDrive(SetupRightDrive *this)

{
  ~SetupRightDrive(this);
  operator_delete(this,0x14);
  return this;
}
