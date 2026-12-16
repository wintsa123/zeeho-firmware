// 功能：析构 MonitoringOptions 对象。
// 名称：~MonitoringOptions
// 地址：0x9d3a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::MonitoringOptions::~MonitoringOptions() */

MonitoringOptions * __thiscall Aws::MonitoringOptions::~MonitoringOptions(MonitoringOptions *this)

{
  std::
  vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
  ::~vector((vector<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>,std::allocator<std::function<std::unique_ptr<Aws::Monitoring::MonitoringFactory,Aws::Deleter<Aws::Monitoring::MonitoringFactory>>()>>>
             *)this);
  return this;
}
