// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x33b592
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> const*,
   std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()>,
   std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> > >
   >::__normal_iterator(std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,
   Aws::Deleter<Aws::Monitoring::MonitoringFactory> > ()> const* const&) */

__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
::__normal_iterator(__normal_iterator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>const*,std::vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>>
                    *this,function **param_1)

{
  *(function **)this = *param_1;
  return this;
}
