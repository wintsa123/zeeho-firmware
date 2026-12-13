// 功能：通过过程链接表转发对 QByteArray::reallocData 的调用。
// 名称：reallocData
// 地址：0x19c00
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void QByteArray::reallocData(void)

{
  reallocData();
  return;
}
