// 功能：析构 error_category 对象。
// 名称：~error_category
// 地址：0x41c9ad80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::error_category::~error_category() */

error_category * __thiscall std::error_category::~error_category(error_category *this)

{
  ~error_category(this);
  operator_delete(this);
  return this;
}
