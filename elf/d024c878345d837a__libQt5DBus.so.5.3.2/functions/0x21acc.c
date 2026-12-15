// 功能：通过过程链接表转发对 QByteArray::toInt 的调用。
// 名称：toInt
// 地址：0x21acc
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::toInt(bool *param_1,int param_2)

{
  toInt(param_1,param_2);
  return;
}
