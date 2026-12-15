// 功能：析构 ConsoleLogSystem 对象。
// 名称：~ConsoleLogSystem
// 地址：0x3ad48c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::ConsoleLogSystem::~ConsoleLogSystem() */

ConsoleLogSystem * __thiscall
Aws::Utils::Logging::ConsoleLogSystem::~ConsoleLogSystem(ConsoleLogSystem *this)

{
  *(undefined ***)this = &PTR__ConsoleLogSystem_0065e524;
  FormattedLogSystem::~FormattedLogSystem((FormattedLogSystem *)this);
  return this;
}
