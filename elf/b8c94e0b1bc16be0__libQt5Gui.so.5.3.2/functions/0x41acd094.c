// 功能：通过过程链接表转发对 QString::replace 的调用。
// 名称：replace
// 地址：0x41acd094
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QString::replace(QRegExp *param_1,QString *param_2)

{
  replace(param_1,param_2);
  return;
}
