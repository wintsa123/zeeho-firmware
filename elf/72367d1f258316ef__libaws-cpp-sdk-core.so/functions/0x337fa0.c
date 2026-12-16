// 功能：析构 MonitoringFactory 对象。
// 名称：~MonitoringFactory
// 地址：0x337fa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::MonitoringFactory::~MonitoringFactory() */

MonitoringFactory * __thiscall
Aws::Monitoring::MonitoringFactory::~MonitoringFactory(MonitoringFactory *this)

{
  ~MonitoringFactory(this);
  operator_delete(this);
  return this;
}
