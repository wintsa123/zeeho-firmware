// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
// 地址：0x30fe28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
::__uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
          (__uniq_ptr_impl<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>
           *this,MonitoringInterface *param_1,Deleter *param_2)

{
  __uniq_ptr_impl<Aws::Deleter<Aws::Monitoring::MonitoringInterface>>(this,param_1,param_2);
  return;
}
