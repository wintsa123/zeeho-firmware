// 功能：析构 SetupUsbTest 对象。
// 名称：~SetupUsbTest
// 地址：0x8a554
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::~SetupUsbTest() */

SetupUsbTest * __thiscall SetupUsbTest::~SetupUsbTest(SetupUsbTest *this)

{
  ~SetupUsbTest(this);
  operator_delete(this,0x40);
  return this;
}
