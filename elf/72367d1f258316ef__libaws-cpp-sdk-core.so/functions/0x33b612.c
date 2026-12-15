// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x33b612
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Monitoring::MonitoringFactory>::TEMPNAMEPLACEHOLDERVALUE(Aws::Monitoring::MonitoringFactory*)
   const */

void __thiscall
Aws::Deleter<Aws::Monitoring::MonitoringFactory>::operator()
          (Deleter<Aws::Monitoring::MonitoringFactory> *this,MonitoringFactory *param_1)

{
  Delete<Aws::Monitoring::MonitoringFactory>(param_1);
  return;
}
