// 功能：析构 path 对象。
// 名称：~path
// 地址：0x41d1a64c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::path::~path() */

path * __thiscall std::filesystem::__cxx11::path::~path(path *this)

{
  if (*(_Impl **)(this + 0x18) != (_Impl *)0x0) {
    _List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x18),*(_Impl **)(this + 0x18));
  }
  if (*(path **)this != this + 8) {
    operator_delete(*(path **)this);
  }
  return this;
}
