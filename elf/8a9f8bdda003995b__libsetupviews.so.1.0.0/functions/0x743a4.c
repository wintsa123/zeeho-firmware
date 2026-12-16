// 功能：析构 SetupUsbEyeTest 对象。
// 名称：~SetupUsbEyeTest
// 地址：0x743a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbEyeTest::~SetupUsbEyeTest() */

SetupUsbEyeTest * __thiscall SetupUsbEyeTest::~SetupUsbEyeTest(SetupUsbEyeTest *this)

{
  ~SetupUsbEyeTest(this);
  operator_delete(this,0x18);
  return this;
}
