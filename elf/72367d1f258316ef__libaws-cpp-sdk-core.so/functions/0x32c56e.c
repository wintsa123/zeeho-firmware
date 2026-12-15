// 功能：把输入迭代器区间元素拷贝构造到未初始化存储，并处理异常时已构造元素的析构
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*,std::__cxx11::string>
// 地址：0x32c56e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0032c582 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string*
   std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string*, std::__cxx11::string >(__gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, std::__cxx11::string*,
   std::allocator<std::__cxx11::string >&) */

string * std::
         __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*,std::__cxx11::string>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;

  psVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                     (param_1,param_2,param_3);
  return psVar1;
}
