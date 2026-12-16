// 功能：list：判断是否为空。
// 名称：empty
// 地址：0x1e561e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >::empty() const
    */

bool __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  return *(list<std::__cxx11::string,std::allocator<std::__cxx11::string>> **)this == this;
}
