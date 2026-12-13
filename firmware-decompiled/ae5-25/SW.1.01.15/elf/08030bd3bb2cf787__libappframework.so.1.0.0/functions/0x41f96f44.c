// 功能：通过过程链接表转发对 QHash::insert 的调用。
// 名称：insert
// 地址：0x41f96f44
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::insert
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1,
          QSharedPointer *param_2)

{
  insert(this,param_1,param_2);
  return;
}
