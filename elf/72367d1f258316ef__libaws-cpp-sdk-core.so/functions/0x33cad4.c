// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Monitoring::DefaultMonitoringFactory>
// 地址：0x33cad4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::destroy<Aws::Monitoring::DefaultMonitoringFactory>(Aws::Monitoring::DefaultMonitoringFactory*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Monitoring::DefaultMonitoringFactory>::
destroy<Aws::Monitoring::DefaultMonitoringFactory>
          (new_allocator<Aws::Monitoring::DefaultMonitoringFactory> *this,
          DefaultMonitoringFactory *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
