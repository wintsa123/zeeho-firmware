// 功能：析构 __ios_failure 对象。
// 名称：~__ios_failure
// 地址：0x41cc01bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__ios_failure::~__ios_failure() */

__ios_failure * __thiscall std::__ios_failure::~__ios_failure(__ios_failure *this)

{
  *(undefined ***)this = &PTR____ios_failure_41d64918;
  __destroy_ios_failure(this + 0x10);
  ios_base::failure[abi:cxx11]::~failure((failure_abi_cxx11_ *)this);
  operator_delete(this);
  return this;
}
