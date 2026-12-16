// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x337622
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::Monitoring::DefaultMonitoring>::TEMPNAMEPLACEHOLDERVALUE(Aws::Monitoring::DefaultMonitoring*)
   const */

void __thiscall
Aws::Deleter<Aws::Monitoring::DefaultMonitoring>::operator()
          (Deleter<Aws::Monitoring::DefaultMonitoring> *this,DefaultMonitoring *param_1)

{
  Delete<Aws::Monitoring::DefaultMonitoring>(param_1);
  return;
}
