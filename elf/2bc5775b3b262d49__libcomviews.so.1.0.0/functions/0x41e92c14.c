// 功能：通过过程链接表转发对 QObject::setProperty 的调用。
// 名称：setProperty
// 地址：0x41e92c14
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::setProperty(char *param_1,QVariant *param_2)

{
  setProperty(param_1,param_2);
  return;
}
