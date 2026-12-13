// 功能：通过过程链接表转发对 QList::indexOf 的调用。
// 名称：indexOf
// 地址：0x41f9660c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::indexOf(QList<QString> *this,QString *param_1,int param_2)

{
  indexOf(this,param_1,param_2);
  return;
}
