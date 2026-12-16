// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>
// 地址：0x2ff520
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::
tuple<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>
          (tuple<Aws::Monitoring::MonitoringInterface*,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           *this,MonitoringInterface **param_1,Deleter *param_2)

{
  tuple<Aws::Monitoring::MonitoringInterface*&,Aws::Deleter<Aws::Monitoring::MonitoringInterface>,true>
            (this,param_1,param_2);
  return;
}
