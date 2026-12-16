// 功能：析构 SetupNcmTest 对象。
// 名称：~SetupNcmTest
// 地址：0x9d894
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::~SetupNcmTest() */

SetupNcmTest * __thiscall SetupNcmTest::~SetupNcmTest(SetupNcmTest *this)

{
  ~SetupNcmTest(this);
  operator_delete(this,0x800);
  return this;
}
