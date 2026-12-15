// 功能：通过过程链接表转发对 QForeachContainer::condition 的调用。
// 名称：condition
// 地址：0x41f97160
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>>::condition
          (QForeachContainer<QHash<QString,QSharedPointer<spappframework::Activity>>> *this)

{
  condition(this);
  return;
}
