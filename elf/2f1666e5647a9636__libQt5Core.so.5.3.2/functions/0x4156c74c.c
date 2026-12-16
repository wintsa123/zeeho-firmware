// 功能：QSettings：设置 SystemIniPath。
// 名称：setSystemIniPath
// 地址：0x4156c74c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setSystemIniPath(QString const&) */

void QSettings::setSystemIniPath(QString *param_1)

{
  setPath((QSettings *)0x1,1,param_1);
  setPath((QSettings *)0x0,1,param_1);
  return;
}
