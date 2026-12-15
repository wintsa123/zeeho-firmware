// 功能：将调用转交给 SetLogLevel。
// 名称：Stop
// 地址：0x3ad3d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::FormattedLogSystem::Stop() */

void __thiscall Aws::Utils::Logging::FormattedLogSystem::Stop(FormattedLogSystem *this)

{
  SetLogLevel(this,0);
  return;
}
