// 功能：析构 IPCInt32 对象。
// 名称：~IPCInt32
// 地址：0x168e4
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCInt32::~IPCInt32() */

IPCInt32 * __thiscall service_framework::IPCInt32::~IPCInt32(IPCInt32 *this)

{
  operator_delete(this,8);
  return this;
}
