// 功能：析构 UnitTest 对象。
// 名称：~UnitTest
// 地址：0xb45c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::~UnitTest() */

UnitTest * __thiscall testing::UnitTest::~UnitTest(UnitTest *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR__UnitTest_000eba2c;
  piVar1 = *(int **)(this + 0x24);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  internal::Mutex::~Mutex((Mutex *)(this + 4));
  return this;
}
