// 功能：通过过程链接表转发对 QSettings::setValue 的调用。
// 名称：setValue
// 地址：0x414cefcc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QSettings::setValue(QString *param_1,QVariant *param_2)

{
  setValue(param_1,param_2);
  return;
}
