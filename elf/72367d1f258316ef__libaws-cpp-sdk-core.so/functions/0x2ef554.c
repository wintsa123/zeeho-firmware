// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
// 地址：0x2ef554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

unique_ptr *
std::
__niter_base<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
          (unique_ptr *param_1)

{
  unique_ptr *puVar1;

  puVar1 = __niter_base<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>*>
                     (param_1);
  return puVar1;
}
