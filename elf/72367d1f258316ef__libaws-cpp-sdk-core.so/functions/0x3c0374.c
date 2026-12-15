// 功能：分配 shared_ptr 控制块并用给定的 char 路径与 ios::openmode 就地构造 std::ofstream，返回文件流共享指针。
// 名称：allocate_shared<std::ofstream,std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
// 地址：0x3c0374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::ofstream > std::allocate_shared<std::ofstream, std::allocator<std::ofstream
   >, char const*, std::_Ios_Openmode>(std::allocator<std::ofstream > const&, char const*&&,
   std::_Ios_Openmode&&) */

allocator *
std::allocate_shared<std::ofstream,std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
          (allocator *param_1,char **param_2,_Ios_Openmode *param_3)

{
  char **ppcVar1;
  _Ios_Openmode *p_Var2;
  type *in_r3;

  ppcVar1 = forward<char_const*>((type *)param_3);
  p_Var2 = forward<std::_Ios_Openmode>(in_r3);
  shared_ptr<std::ofstream>::
  shared_ptr<std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
            ((shared_ptr<std::ofstream> *)param_1,param_2,ppcVar1,p_Var2);
  return param_1;
}
