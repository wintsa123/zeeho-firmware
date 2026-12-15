// 功能：list：清除内容。
// 名称：clear
// 地址：0x1e4f4a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >::clear() */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_clear
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_init
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  return;
}
