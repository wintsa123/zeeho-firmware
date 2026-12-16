// 功能：通过过程链接表转发对 QList::detach_helper 的调用。
// 名称：detach_helper
// 地址：0x18b80
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::detach_helper(int param_1)

{
  detach_helper(param_1);
  return;
}
