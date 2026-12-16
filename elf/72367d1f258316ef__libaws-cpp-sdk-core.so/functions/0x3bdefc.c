// 功能：用 ConfigFileProfileFSM::FlushSection 的 lambda 谓词在 const char** 键数组范围中线性查找首个满足条件的元素。
// 名称：__find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>>
// 地址：0x3bdefc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003bdf1c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const** std::__find_if<char const**,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}> >(char const**, char const**,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}>) */

char ** std::
        __find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>>
                  (char **param_1,undefined4 param_2,undefined4 param_3)

{
  char **ppcVar1;
  char **local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char_const**>(local_1c);
  ppcVar1 = __find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>>
                      (param_1,param_2,param_3);
  return ppcVar1;
}
