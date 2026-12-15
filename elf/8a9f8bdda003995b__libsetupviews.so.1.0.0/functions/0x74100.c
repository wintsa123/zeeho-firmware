// 功能：析构 SetupUSBTest 对象。
// 名称：~SetupUSBTest
// 地址：0x74100
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUSBTest::~SetupUSBTest() */

SetupUSBTest * __thiscall SetupUSBTest::~SetupUSBTest(SetupUSBTest *this)

{
  ~SetupUSBTest(this);
  operator_delete(this,0x14);
  return this;
}
