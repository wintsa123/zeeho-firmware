// 功能：通过过程链接表转发对 QMap::QMap 的调用。
// 名称：QMap
// 地址：0x42128a38
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QMap<QString,QVariant>>::QMap(QMap<QString,QMap<QString,QVariant>> *this,QMap *param_1)

{
  QMap(this,param_1);
  return;
}
