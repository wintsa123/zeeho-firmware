// 功能：通过过程链接表转发对 QSettings::setValue 的调用。
// 名称：setValue
// 地址：0x4212882c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSettings::setValue(QString *param_1,QVariant *param_2)

{
  setValue(param_1,param_2);
  return;
}
