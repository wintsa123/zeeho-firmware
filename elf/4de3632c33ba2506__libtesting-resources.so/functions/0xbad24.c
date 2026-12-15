// 功能：设置 TestProperty 对象的字符串值。
// 名称：SetValue
// 地址：0xbad24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestProperty::SetValue(std::__cxx11::string const&) */

void __thiscall testing::TestProperty::SetValue(TestProperty *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
