// 功能：析构 _Dir 对象。
// 名称：~_Dir
// 地址：0x41d1ae00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::__cxx11::_Dir::~_Dir() */

_Dir * __thiscall std::filesystem::__cxx11::_Dir::~_Dir(_Dir *this)

{
  if (*(_Impl **)(this + 0x38) != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x38),*(_Impl **)(this + 0x38));
  }
  if (*(_Dir **)(this + 0x20) != this + 0x28) {
    operator_delete(*(_Dir **)(this + 0x20));
  }
  if (*(_Impl **)(this + 0x1c) != (_Impl *)0x0) {
    path::_List::_Impl_deleter::operator()((_Impl_deleter *)(this + 0x1c),*(_Impl **)(this + 0x1c));
  }
  if (*(_Dir **)(this + 4) != this + 0xc) {
    operator_delete(*(_Dir **)(this + 4));
  }
  if (*(DIR **)this != (DIR *)0x0) {
    closedir(*(DIR **)this);
  }
  return this;
}
