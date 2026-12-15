// 功能：通过过程链接表转发对 QForeachContainer::QForeachContainer 的调用。
// 名称：QForeachContainer
// 地址：0x41f967d8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::QForeachContainer
          (QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> *this,
          QHash *param_1)

{
  QForeachContainer(this,param_1);
  return;
}
