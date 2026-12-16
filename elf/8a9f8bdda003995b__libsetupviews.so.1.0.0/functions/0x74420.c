// 功能：析构 SetupMpTest 对象。
// 名称：~SetupMpTest
// 地址：0x74420
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMpTest::~SetupMpTest() */

SetupMpTest * __thiscall SetupMpTest::~SetupMpTest(SetupMpTest *this)

{
  *(undefined ***)this = &PTR__SetupMpTest_00187d24;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
