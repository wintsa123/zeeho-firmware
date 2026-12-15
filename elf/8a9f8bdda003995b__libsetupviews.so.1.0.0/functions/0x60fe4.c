// 功能：通过过程链接表转发对 QHashIterator::QHashIterator 的调用。
// 名称：QHashIterator
// 地址：0x60fe4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHashIterator<QString,QVariant>::QHashIterator(QHashIterator<QString,QVariant> *this,QHash *param_1)

{
  QHashIterator(this,param_1);
  return;
}
