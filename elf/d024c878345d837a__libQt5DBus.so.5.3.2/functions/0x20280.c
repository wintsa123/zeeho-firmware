// 功能：通过过程链接表转发对 qstrcmp 的调用。
// 名称：qstrcmp
// 地址：0x20280
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qstrcmp(QByteArray *param_1,QByteArray *param_2)

{
  qstrcmp(param_1,param_2);
  return;
}
