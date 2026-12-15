// 功能：析构 ServiceAnnouncer 对象。
// 名称：~ServiceAnnouncer
// 地址：0x218ac
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncer::~ServiceAnnouncer() */

ServiceAnnouncer * __thiscall accessory::ServiceAnnouncer::~ServiceAnnouncer(ServiceAnnouncer *this)

{
  ~ServiceAnnouncer(this);
  operator_delete(this,0x10);
  return this;
}
