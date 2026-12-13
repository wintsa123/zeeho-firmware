// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x41f9774c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QMap<QString,int>::insert(QMap<QString,int> *this,QString *param_1,int *param_2)

{
  insert(this,param_1,param_2);
  return;
}
