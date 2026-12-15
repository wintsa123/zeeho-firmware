// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1c54fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::push_back(std::__cxx11::string&&) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::string&>(param_1);
  emplace_back<std::__cxx11::string>(this,(string *)ptVar1);
  return;
}
