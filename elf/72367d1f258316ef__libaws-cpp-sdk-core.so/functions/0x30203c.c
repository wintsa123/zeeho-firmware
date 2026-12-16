// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x30203c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
               (allocator *param_1,LogLevel *param_2,char **param_3)

{
  allocate_shared<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            (param_1,param_2,param_3);
  return;
}
