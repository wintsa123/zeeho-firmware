// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x33b68e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Monitoring::MonitoringInterface>::TEMPNAMEPLACEHOLDERVALUE(Aws::Monitoring::MonitoringInterface*)
   const */

void __thiscall
Aws::Deleter<Aws::Monitoring::MonitoringInterface>::operator()
          (Deleter<Aws::Monitoring::MonitoringInterface> *this,MonitoringInterface *param_1)

{
  Delete<Aws::Monitoring::MonitoringInterface>(param_1);
  return;
}
