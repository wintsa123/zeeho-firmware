// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::Utils::Logging::LogLevel_const>
// 地址：0x2ef56c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LogLevel * std::__addressof<Aws::Utils::Logging::LogLevel_const>(LogLevel *param_1)

{
  LogLevel *pLVar1;

  pLVar1 = __addressof<Aws::Utils::Logging::LogLevel_const>(param_1);
  return pLVar1;
}
