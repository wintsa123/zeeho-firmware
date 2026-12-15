// 功能：通过过程链接表转发对 QMapIterator::QMapIterator 的调用。
// 名称：QMapIterator
// 地址：0x41f96f50
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
          (QMapIterator<QString,QMap<QString,QVariant>> *this,QMap *param_1)

{
  QMapIterator(this,param_1);
  return;
}
