// 功能：通过过程链接表转发对 QInputMethodEvent::setCommitString 的调用。
// 名称：setCommitString
// 地址：0x13340
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QInputMethodEvent::setCommitString(QString *param_1,int param_2,int param_3)

{
  setCommitString(param_1,param_2,param_3);
  return;
}
