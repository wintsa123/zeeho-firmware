// 功能：析构 ConsoleLogSystem 对象。
// 名称：~ConsoleLogSystem
// 地址：0x3ad4c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::ConsoleLogSystem::~ConsoleLogSystem() */

ConsoleLogSystem * __thiscall
Aws::Utils::Logging::ConsoleLogSystem::~ConsoleLogSystem(ConsoleLogSystem *this)

{
  ~ConsoleLogSystem(this);
  operator_delete(this);
  return this;
}
