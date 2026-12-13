// 功能：通过过程链接表转发对 QList::insert 的调用。
// 名称：insert
// 地址：0x41f96244
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::insert(QList<QString> *this,int param_1,QString *param_2)

{
  insert(this,param_1,param_2);
  return;
}
