// 功能：ILogService：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x16cc4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::ILogService::getInterfaceDescriptor() const */

undefined4 * splog::ILogService::getInterfaceDescriptor(void)

{
  return &descriptor;
}
