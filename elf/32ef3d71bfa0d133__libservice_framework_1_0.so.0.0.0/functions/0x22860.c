// 功能：将调用转交给 accessory::IServiceShell::getInterfaceDescriptor，不传入参数。
// 名称：getInterfaceDescriptor
// 地址：0x22860
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<accessory::IServiceShell>::getInterfaceDescriptor() const */

void android::BnInterface<accessory::IServiceShell>::getInterfaceDescriptor(void)

{
  accessory::IServiceShell::getInterfaceDescriptor();
  return;
}
