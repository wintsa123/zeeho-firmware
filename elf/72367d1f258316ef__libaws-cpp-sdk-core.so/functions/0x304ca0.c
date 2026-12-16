// 功能：通过过程链接表转发对 __gnu_cxx::__ops::_Iter_pred::operator() 的调用。
// 名称：operator()
// 地址：0x304ca0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __thiscall
__gnu_cxx::__ops::
_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
::operator()(_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
             *this,char **param_1)

{
  bool bVar1;

  bVar1 = operator()(this,param_1);
  return bVar1;
}
