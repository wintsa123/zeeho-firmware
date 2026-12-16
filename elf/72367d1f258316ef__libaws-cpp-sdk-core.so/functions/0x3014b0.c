// 功能：通过过程链接表转发对 Aws::Deleter::Deleter 的调用。
// 名称：Deleter<Aws::Monitoring::DefaultMonitoring,void>
// 地址：0x3014b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Deleter<Aws::Monitoring::MonitoringInterface>::
     Deleter<Aws::Monitoring::DefaultMonitoring,void>(Deleter *param_1)

{
  Deleter<Aws::Monitoring::DefaultMonitoring,void>(param_1);
  return;
}
