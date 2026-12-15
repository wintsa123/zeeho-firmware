// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
// 地址：0x33bd62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Monitoring::DefaultMonitoringFactory>::shared_ptr<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>
   >) */

shared_ptr<Aws::Monitoring::DefaultMonitoringFactory> * __thiscall
std::shared_ptr<Aws::Monitoring::DefaultMonitoringFactory>::
shared_ptr<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
          (shared_ptr<Aws::Monitoring::DefaultMonitoringFactory> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Monitoring::DefaultMonitoringFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Monitoring::DefaultMonitoringFactory>>
            ((__shared_ptr<Aws::Monitoring::DefaultMonitoringFactory,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2);
  return this;
}
