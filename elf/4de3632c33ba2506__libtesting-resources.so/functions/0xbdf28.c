// 功能：析构 TestProperty 对象。
// 名称：~TestProperty
// 地址：0xbdf28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestProperty::~TestProperty() */

TestProperty * __thiscall testing::TestProperty::~TestProperty(TestProperty *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
