// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::ofstream,char_const*,std::_Ios_Openmode>
// 地址：0x3de9e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::ofstream > >::construct<std::ofstream, char
   const*, std::_Ios_Openmode>(std::allocator<std::ofstream >&, std::ofstream*, char const*&&,
   std::_Ios_Openmode&&) */

void std::allocator_traits<std::allocator<std::ofstream>>::
     construct<std::ofstream,char_const*,std::_Ios_Openmode>
               (allocator *param_1,ofstream *param_2,char **param_3,_Ios_Openmode *param_4)

{
  char **ppcVar1;
  _Ios_Openmode *p_Var2;

  ppcVar1 = forward<char_const*>((type *)param_3);
  p_Var2 = forward<std::_Ios_Openmode>((type *)param_4);
  __gnu_cxx::new_allocator<std::ofstream>::construct<std::ofstream,char_const*,std::_Ios_Openmode>
            ((new_allocator<std::ofstream> *)param_1,param_2,ppcVar1,p_Var2);
  return;
}
