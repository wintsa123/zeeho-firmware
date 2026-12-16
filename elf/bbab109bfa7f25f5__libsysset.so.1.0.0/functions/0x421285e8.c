// 功能：通过过程链接表转发对 QSettings::beginGroup 的调用。
// 名称：beginGroup
// 地址：0x421285e8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSettings::beginGroup(QString *param_1)

{
  beginGroup(param_1);
  return;
}
