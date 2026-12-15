// 功能：通过过程链接表转发对 QDir::setPath 的调用。
// 名称：setPath
// 地址：0x12000
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::setPath(QString *param_1)

{
  setPath(param_1);
  return;
}
