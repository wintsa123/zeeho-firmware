// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0xa688c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QMap<int,QString>::insert(QMap<int,QString> *this,int *param_1,QString *param_2)

{
  insert(this,param_1,param_2);
  return;
}
