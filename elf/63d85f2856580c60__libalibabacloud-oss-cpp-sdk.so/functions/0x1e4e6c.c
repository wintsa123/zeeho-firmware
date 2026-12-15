// 功能：list：在末尾添加元素。
// 名称：push_back
// 地址：0x1e4e6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::push_back(std::__cxx11::string const&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  undefined4 uVar1;

  uVar1 = end(this);
  _M_insert<std::__cxx11::string_const&>(this,uVar1,param_1);
  return;
}
