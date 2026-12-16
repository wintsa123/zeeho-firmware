// 功能：构造 DefaultCRTLogSystem 对象。
// 名称：DefaultCRTLogSystem
// 地址：0x38fb68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::DefaultCRTLogSystem::DefaultCRTLogSystem(Aws::Utils::Logging::LogLevel) */

DefaultCRTLogSystem * __thiscall
Aws::Utils::Logging::DefaultCRTLogSystem::DefaultCRTLogSystem(DefaultCRTLogSystem *this)

{
  CRTLogSystemInterface::CRTLogSystemInterface((CRTLogSystemInterface *)this);
  *(undefined ***)this = &PTR__DefaultCRTLogSystem_0065e57c;
  return this;
}
