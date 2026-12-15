// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
// 地址：0x318bb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::construct<Aws::Utils::Logging::DefaultCRTLogSystem,
   Aws::Utils::Logging::LogLevel const&>(Aws::Utils::Logging::DefaultCRTLogSystem*,
   Aws::Utils::Logging::LogLevel const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::
construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
          (new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *this,
          DefaultCRTLogSystem *param_1,LogLevel *param_2)

{
  LogLevel *pLVar1;
  DefaultCRTLogSystem *pDVar2;
  undefined4 uVar3;

  pLVar1 = std::forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_2);
  uVar3 = *(undefined4 *)pLVar1;
  pDVar2 = operator_new(4,param_1);
  Aws::Utils::Logging::DefaultCRTLogSystem::DefaultCRTLogSystem(pDVar2,uVar3);
  return;
}
