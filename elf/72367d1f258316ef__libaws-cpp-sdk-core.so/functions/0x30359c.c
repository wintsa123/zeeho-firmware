// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
// 地址：0x30359c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::
unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
          (unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           *this,unique_ptr *param_1)

{
  unique_ptr<Aws::Monitoring::DefaultMonitoring,Aws::Deleter<Aws::Monitoring::DefaultMonitoring>,void>
            (this,param_1);
  return;
}
