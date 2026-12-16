// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x237a9a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>::~allocator
            ((allocator<std::pair<std::__cxx11::string,std::__cxx11::string>> *)this);
  return this;
}
