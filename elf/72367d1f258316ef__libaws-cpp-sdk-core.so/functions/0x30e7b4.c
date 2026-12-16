// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x30e7b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Monitoring::DefaultMonitoringFactory>(char *param_1)

{
  MakeShared<Aws::Monitoring::DefaultMonitoringFactory>(param_1);
  return;
}
