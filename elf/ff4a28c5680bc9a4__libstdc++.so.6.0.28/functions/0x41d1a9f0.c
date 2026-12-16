// 功能：返回 __shared_ptr 持有的指针。
// 名称：get
// 地址：0x41d1a9f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,
   (__gnu_cxx::_Lock_policy)2>::get() const */

undefined4 __thiscall
std::
__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
::get(__shared_ptr<std::filesystem::__cxx11::recursive_directory_iterator::_Dir_stack,(__gnu_cxx::_Lock_policy)2>
      *this)

{
  return *(undefined4 *)this;
}
