// 功能：析构 DefaultMonitoring 对象。
// 名称：~DefaultMonitoring
// 地址：0x337968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::~DefaultMonitoring() */

DefaultMonitoring * __thiscall
Aws::Monitoring::DefaultMonitoring::~DefaultMonitoring(DefaultMonitoring *this)

{
  *(undefined ***)this = &PTR__DefaultMonitoring_0065d4cc;
  std::__cxx11::string::~string((string *)(this + 0x2c));
  Net::SimpleUDP::~SimpleUDP((SimpleUDP *)(this + 4));
  MonitoringInterface::~MonitoringInterface((MonitoringInterface *)this);
  return this;
}
