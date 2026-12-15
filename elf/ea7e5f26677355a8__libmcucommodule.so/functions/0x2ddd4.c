// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0x2ddd4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QVariant>::insert(QHash<QString,QVariant> *this,QString *param_1,QVariant *param_2)

{
  insert(this,param_1,param_2);
  return;
}
