// 功能：通过过程链接表转发对 QList::removeOne 的调用。
// 名称：removeOne
// 地址：0x41f97148
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::removeOne(QList<QString> *this,QString *param_1)

{
  removeOne(this,param_1);
  return;
}
