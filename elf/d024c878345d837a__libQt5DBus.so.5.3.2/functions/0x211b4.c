// 功能：通过过程链接表转发对 QString::arg 的调用。
// 名称：arg
// 地址：0x211b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void QString::arg(QString *param_1,QString *param_2)

{
  arg(param_1,param_2);
  return;
}
