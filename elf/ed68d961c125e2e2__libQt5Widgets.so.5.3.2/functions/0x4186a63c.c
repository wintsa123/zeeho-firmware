// 功能：通过过程链接表转发对 QFile::link 的调用。
// 名称：link
// 地址：0x4186a63c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFile::link(QString *param_1,QString *param_2)

{
  link(param_1,param_2);
  return;
}
