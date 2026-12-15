// 功能：将调用转交给 splog::ILogService::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x16ce8
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<splog::ILogService>::getInterfaceDescriptor() const */

void android::BnInterface<splog::ILogService>::getInterfaceDescriptor(void)

{
  splog::ILogService::getInterfaceDescriptor();
  return;
}
