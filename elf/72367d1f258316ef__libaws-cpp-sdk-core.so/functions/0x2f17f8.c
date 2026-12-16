// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x2f17f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
          (Aws *this,char *param_1,LogLevel *param_2)

{
  MakeShared<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
            (this,param_1,param_2);
  return;
}
