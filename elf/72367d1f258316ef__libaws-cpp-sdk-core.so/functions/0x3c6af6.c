// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}&>
// 地址：0x3c6af6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}&>::type&&
   std::move<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char
   const*)#1}&>(Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}&) */

type * std::
       move<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_&>
                 (_lambda_char_const___1_ *param_1)

{
  return (type *)param_1;
}
