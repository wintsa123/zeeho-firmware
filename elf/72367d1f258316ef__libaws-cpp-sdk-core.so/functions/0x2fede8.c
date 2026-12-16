// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<std::ofstream,std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
// 地址：0x2fede8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<std::ofstream,std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
               (allocator *param_1,char **param_2,_Ios_Openmode *param_3)

{
  allocate_shared<std::ofstream,std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
            (param_1,param_2,param_3);
  return;
}
