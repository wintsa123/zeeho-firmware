// 功能：通过过程链接表转发对 QByteArray::resize 的调用。
// 名称：resize
// 地址：0x45458
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::resize(int param_1)

{
  resize(param_1);
  return;
}
