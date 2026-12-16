// 功能：通过过程链接表转发对 QList::prepend 的调用。
// 名称：prepend
// 地址：0xa1e9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<configListItem>::prepend(QList<configListItem> *this,configListItem *param_1)

{
  prepend(this,param_1);
  return;
}
