// 功能：析构 DefaultCRTLogSystem 对象。
// 名称：~DefaultCRTLogSystem
// 地址：0x3e276c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultCRTLogSystem::~DefaultCRTLogSystem() */

DefaultCRTLogSystem * __thiscall
Aws::Utils::Logging::DefaultCRTLogSystem::~DefaultCRTLogSystem(DefaultCRTLogSystem *this)

{
  ~DefaultCRTLogSystem(this);
  operator_delete(this);
  return this;
}
