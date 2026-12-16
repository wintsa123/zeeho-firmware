// 功能：析构 ServiceDiscoverer 对象。
// 名称：~ServiceDiscoverer
// 地址：0x21b4c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscoverer::~ServiceDiscoverer() */

ServiceDiscoverer * __thiscall
accessory::ServiceDiscoverer::~ServiceDiscoverer(ServiceDiscoverer *this)

{
  ~ServiceDiscoverer(this);
  operator_delete(this,0x10);
  return this;
}
