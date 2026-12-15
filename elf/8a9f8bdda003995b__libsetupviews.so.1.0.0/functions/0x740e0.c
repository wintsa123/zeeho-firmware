// 功能：析构 SetupUSBTest 对象。
// 名称：~SetupUSBTest
// 地址：0x740e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUSBTest::~SetupUSBTest() */

SetupUSBTest * __thiscall SetupUSBTest::~SetupUSBTest(SetupUSBTest *this)

{
  *(undefined ***)this = &PTR__SetupUSBTest_00187c98;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
