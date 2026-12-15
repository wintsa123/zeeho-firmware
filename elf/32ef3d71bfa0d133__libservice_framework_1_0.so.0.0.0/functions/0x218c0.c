// 功能：析构 ServiceAnnouncer 对象。
// 名称：~ServiceAnnouncer
// 地址：0x218c0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceAnnouncer::~ServiceAnnouncer() */

void __thiscall accessory::ServiceAnnouncer::~ServiceAnnouncer(ServiceAnnouncer *this)

{
  ~ServiceAnnouncer(this + *(int *)(*(int *)this + -0xc));
  return;
}
