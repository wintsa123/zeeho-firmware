// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Monitoring::MonitoringInterface*&>
// 地址：0x337b5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Monitoring::MonitoringInterface*&
   std::forward<Aws::Monitoring::MonitoringInterface*&>(std::remove_reference<Aws::Monitoring::MonitoringInterface*&>::type&)
    */

MonitoringInterface ** std::forward<Aws::Monitoring::MonitoringInterface*&>(type *param_1)

{
  return (MonitoringInterface **)param_1;
}
