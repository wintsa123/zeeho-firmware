// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x1532c
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this + *(int *)(*(int *)this + -0xc));
  return;
}
