// 功能：通过过程链接表转发对 OTAModule::noRegister 的调用。
// 名称：noRegister
// 地址：0x16b50
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

void OTAModule::noRegister(void)

{
  noRegister();
  return;
}
