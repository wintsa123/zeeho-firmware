// 功能：通过过程链接表转发对 QSettings::childGroups 的调用。
// 名称：childGroups
// 地址：0x42128728
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSettings::childGroups(void)

{
  childGroups();
  return;
}
