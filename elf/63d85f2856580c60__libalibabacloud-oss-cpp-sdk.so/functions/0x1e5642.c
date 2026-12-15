// 功能：实现 splice：处理相关业务逻辑；调用 std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>。
// 名称：splice
// 地址：0x1e5642
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::splice(std::_List_const_iterator<std::__cxx11::string >,
   std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::splice
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,undefined4 param_2,
          list *param_3)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>&>
                     (param_3);
  splice(this,param_2,ptVar1);
  return;
}
