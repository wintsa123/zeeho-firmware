// 功能：析构 failure 对象。
// 名称：~failure
// 地址：0x41ca97c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::failure::~failure() */

failure * __thiscall std::ios_base::failure::~failure(failure *this)

{
  ~failure(this);
  operator_delete(this);
  return this;
}
