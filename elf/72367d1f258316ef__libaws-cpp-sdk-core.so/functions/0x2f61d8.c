// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::ofstream,char_const*,std::_Ios_Openmode>
// 地址：0x2f61d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::ofstream>>::
     construct<std::ofstream,char_const*,std::_Ios_Openmode>
               (allocator *param_1,ofstream *param_2,char **param_3,_Ios_Openmode *param_4)

{
  construct<std::ofstream,char_const*,std::_Ios_Openmode>(param_1,param_2,param_3,param_4);
  return;
}
