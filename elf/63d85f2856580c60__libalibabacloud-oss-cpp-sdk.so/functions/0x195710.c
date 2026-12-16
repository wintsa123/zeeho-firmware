// 功能：构造 _List_base 对象。
// 名称：_List_base
// 地址：0x195710
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_List_base(std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string
   > >&&) */

_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_List_base
          (_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          _List_base *param_1)

{
  _List_impl::_List_impl((_List_impl *)this,(_List_impl *)param_1);
  return this;
}
