// 功能：构造 TestProperty 对象。
// 名称：TestProperty
// 地址：0xbacc2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestProperty::TestProperty(std::__cxx11::string const&, std::__cxx11::string const&) */

TestProperty * __thiscall
testing::TestProperty::TestProperty(TestProperty *this,string *param_1,string *param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  std::__cxx11::string::string((string *)(this + 0x18),param_2);
  return this;
}
