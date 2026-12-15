// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Monitoring::MonitoringInterface*&>
// 地址：0x33b678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Monitoring::MonitoringInterface*&>::type&&
   std::move<Aws::Monitoring::MonitoringInterface*&>(Aws::Monitoring::MonitoringInterface*&) */

type * std::move<Aws::Monitoring::MonitoringInterface*&>(MonitoringInterface **param_1)

{
  return (type *)param_1;
}
