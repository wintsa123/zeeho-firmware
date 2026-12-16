// 功能：通过过程链接表转发对 QLocale::toString 的调用。
// 名称：toString
// 地址：0x41868aac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLocale::toString(QDateTime *param_1,QString *param_2)

{
  toString(param_1,param_2);
  return;
}
