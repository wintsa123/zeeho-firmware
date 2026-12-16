// 功能：对指向 std::string* 的区间调用析构函数，释放其资源
// 名称：_Destroy<std::__cxx11::string*,std::__cxx11::string>
// 地址：0x31f59c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::string*, std::__cxx11::string >(std::__cxx11::string*,
   std::__cxx11::string*, std::allocator<std::__cxx11::string >&) */

void std::_Destroy<std::__cxx11::string*,std::__cxx11::string>
               (string *param_1,string *param_2,allocator *param_3)

{
  _Destroy<std::__cxx11::string*>(param_1,param_2);
  return;
}
