// 功能：通过过程链接表转发对 QArrayData::allocate 的调用。
// 名称：allocate
// 地址：0x13738
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void QArrayData::allocate(void)

{
  allocate();
  return;
}
