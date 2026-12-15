// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const&>
// 地址：0x2431bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > const&>(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > const&) */

void std::
     _Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const&>
               (sub_match *param_1,sub_match *param_2)

{
  sub_match *psVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  psVar1 = forward<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const&>
                     ((type *)param_2);
  puVar2 = operator_new(0xc,param_1);
  uVar3 = *(undefined4 *)(psVar1 + 4);
  uVar4 = *(undefined4 *)(psVar1 + 8);
  *puVar2 = *(undefined4 *)psVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  return;
}
