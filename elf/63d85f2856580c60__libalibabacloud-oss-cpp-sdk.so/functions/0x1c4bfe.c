// 功能：vector：按下标访问元素。
// 名称：operator[]
// 地址：0x1c4bfe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::operator[](unsigned
   int) */

int __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator[]
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  return param_1 * 0x18 + *(int *)this;
}
