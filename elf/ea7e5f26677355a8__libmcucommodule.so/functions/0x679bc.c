// 功能：析构 ATETest 对象。
// 名称：~ATETest
// 地址：0x679bc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* ATETest::~ATETest() */

ATETest * __thiscall ATETest::~ATETest(ATETest *this)

{
  *(undefined ***)this = &PTR_metaObject_00097e90;
  QObject::~QObject((QObject *)this);
  return this;
}
