// 功能：通过过程链接表转发对 QFileInfo::setFile 的调用。
// 名称：setFile
// 地址：0x41863f98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::setFile(QDir *param_1,QString *param_2)

{
  setFile(param_1,param_2);
  return;
}
