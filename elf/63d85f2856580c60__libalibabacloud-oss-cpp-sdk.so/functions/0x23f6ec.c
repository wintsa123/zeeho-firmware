// 功能：实现 equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator…：检查条件或比较数据并返回判断结果；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>、__ni…
// 名称：equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
// 地址：0x23f6ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::equal<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

bool std::
     equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
               (void)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar2 = __niter_base<char_const*,std::__cxx11::string>();
  pcVar3 = __niter_base<char_const*,std::__cxx11::string>();
  pcVar4 = __niter_base<char_const*,std::__cxx11::string>();
  bVar1 = __equal_aux<char_const*,char_const*>(pcVar2,pcVar3,pcVar4);
  return bVar1;
}
