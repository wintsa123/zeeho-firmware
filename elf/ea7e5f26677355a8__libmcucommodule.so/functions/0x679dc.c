// 功能：析构 ATETest 对象。
// 名称：~ATETest
// 地址：0x679dc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::~ATETest() */

ATETest * __thiscall ATETest::~ATETest(ATETest *this)

{
  ~ATETest(this);
  operator_delete(this);
  return this;
}
