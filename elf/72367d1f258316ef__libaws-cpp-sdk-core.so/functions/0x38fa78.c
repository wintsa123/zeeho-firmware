// 功能：初始化 CRT 日志：分配/保存 CRTLogSystemInterface 实例并准备线程安全状态。
// 名称：InitializeCRTLogging
// 地址：0x38fa78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::InitializeCRTLogging(std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>
   const&) */

void Aws::Utils::Logging::InitializeCRTLogging(shared_ptr *param_1)

{
  SetUpCrtLogsRedirection();
  std::shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface>::operator=
            ((shared_ptr<Aws::Utils::Logging::CRTLogSystemInterface> *)&DAT_00689214,param_1);
  return;
}
