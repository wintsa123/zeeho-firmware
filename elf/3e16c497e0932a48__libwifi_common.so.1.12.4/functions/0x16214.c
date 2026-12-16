// 功能：通过过程链接表转发对 accessory::ServiceNotify::~ServiceNotify 的调用。
// 名称：~ServiceNotify
// 地址：0x16214
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall accessory::ServiceNotify::~ServiceNotify(ServiceNotify *this)

{
  ~ServiceNotify(this);
  return;
}
