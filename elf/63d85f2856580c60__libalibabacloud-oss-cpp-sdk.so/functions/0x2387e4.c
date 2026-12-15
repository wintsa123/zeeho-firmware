// 功能：实现 __relocate_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::strin…：检查条件或比较数据并返回判断结果；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > > > >、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>…
// 名称：__relocate_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
// 地址：0x2387e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*
   std::__relocate_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >&) */

sub_match *
std::
__relocate_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
          (sub_match *param_1,sub_match *param_2,sub_match *param_3,allocator *param_4)

{
  sub_match *psVar1;
  sub_match *psVar2;
  sub_match *psVar3;

  psVar1 = __niter_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
                     (param_1);
  psVar2 = __niter_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
                     (param_2);
  psVar3 = __niter_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
                     (param_3);
  psVar1 = __relocate_a_1<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                     (psVar1,psVar2,psVar3,param_4);
  return psVar1;
}
