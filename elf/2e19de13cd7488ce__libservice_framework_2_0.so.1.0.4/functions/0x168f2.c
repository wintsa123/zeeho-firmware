// 功能：析构 IPCString 对象。
// 名称：~IPCString
// 地址：0x168f2
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

/* service_framework::IPCString::~IPCString() */

IPCString * __thiscall service_framework::IPCString::~IPCString(IPCString *this)

{
  ~IPCString(this);
  operator_delete(this,0x1c);
  return this;
}
