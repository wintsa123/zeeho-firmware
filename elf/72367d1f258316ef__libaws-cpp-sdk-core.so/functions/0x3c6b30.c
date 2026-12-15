// 功能：在 char const* 键数组中按 ConfigFileProfileFSM::FlushSection 的 lambda 谓词查找字符串所属配置字段类别，返回匹配指针或末尾。
// 名称：__find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>>
// 地址：0x3c6b30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const** std::__find_if<char const**,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}> >(char const**, char const**,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&)::{lambda(char const*)#1}>, std::random_access_iterator_tag) */

char ** std::
        __find_if<char_const**,__gnu_cxx::__ops::_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>>
                  (char **param_1,char **param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  char **local_18;
  char **local_14;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  for (local_c = (int)param_2 - (int)param_1 >> 4; 0 < local_c; local_c = local_c + -1) {
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
            ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
            ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
            ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
            ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
  }
  iVar2 = (int)local_18 - (int)local_14 >> 2;
  if (iVar2 == 3) {
    bVar1 = __gnu_cxx::__ops::
            _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
            ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                          *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
  }
  else {
    if (3 < iVar2) {
      return local_18;
    }
    if (iVar2 == 1) goto LAB_003c6c0e;
    if (iVar2 != 2) {
      return local_18;
    }
  }
  bVar1 = __gnu_cxx::__ops::
          _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
          ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                        *)&local_1c,local_14);
  if (bVar1) {
    return local_14;
  }
  local_14 = local_14 + 1;
LAB_003c6c0e:
  bVar1 = __gnu_cxx::__ops::
          _Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::{lambda(char_const*)#1}>
          ::operator()((_Iter_pred<Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                        *)&local_1c,local_14);
  if (bVar1) {
    return local_14;
  }
  return local_18;
}
