// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
// 地址：0x2450bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >::construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >&&) */

void __thiscall
__gnu_cxx::
new_allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
::
construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
          (new_allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
           *this,sub_match *param_1,sub_match *param_2)

{
  sub_match *psVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  psVar1 = std::
           forward<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                     ((type *)param_2);
  puVar2 = operator_new(0xc,param_1);
  uVar3 = *(undefined4 *)(psVar1 + 4);
  uVar4 = *(undefined4 *)(psVar1 + 8);
  *puVar2 = *(undefined4 *)psVar1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  return;
}
