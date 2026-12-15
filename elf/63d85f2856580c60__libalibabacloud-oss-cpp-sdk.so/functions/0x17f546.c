// 功能：构造 __shared_count 对象。
// 名称：__shared_count
// 地址：0x17f546
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count() */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this)

{
  *(undefined4 *)this = 0;
  return this;
}
