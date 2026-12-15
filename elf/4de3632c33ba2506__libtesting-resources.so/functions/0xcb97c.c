// 功能：构造 TestProperty 对象。
// 名称：TestProperty
// 地址：0xcb97c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestProperty::TestProperty(testing::TestProperty const&) */

TestProperty * __thiscall
testing::TestProperty::TestProperty(TestProperty *this,TestProperty *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
