// 功能：通过过程链接表转发对 QSettings::value 的调用。
// 名称：value
// 地址：0x42128b50
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSettings::value(QString *param_1,QVariant *param_2)

{
  value(param_1,param_2);
  return;
}
