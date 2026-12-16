// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0x61094
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QStandardItem*,OnoffWidget*>::insert
          (QHash<QStandardItem*,OnoffWidget*> *this,QStandardItem **param_1,OnoffWidget **param_2)

{
  insert(this,param_1,param_2);
  return;
}
