// 功能：析构 ServiceNotify 对象。
// 名称：~ServiceNotify
// 地址：0x24824
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceNotify::~ServiceNotify() */

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this + *(int *)(*(int *)this + -0xc));
  return;
}
