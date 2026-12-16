// 功能：通过过程链接表转发对 QList::removeFirst 的调用。
// 名称：removeFirst
// 地址：0x18c28
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::removeFirst(void)

{
  removeFirst();
  return;
}
