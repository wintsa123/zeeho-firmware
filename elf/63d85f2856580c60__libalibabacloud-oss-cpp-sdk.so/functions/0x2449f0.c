// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x2449f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >::push_back(std::pair<std::__cxx11::string, std::__cxx11::string >&&) */

void __thiscall
std::
vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
::push_back(vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
            *this,pair *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::pair<std::__cxx11::string,std::__cxx11::string>&>(param_1);
  emplace_back<std::pair<std::__cxx11::string,std::__cxx11::string>>(this,(pair *)ptVar1);
  return;
}
