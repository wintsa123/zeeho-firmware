// 功能：QList：返回起始迭代器。
// 名称：begin
// 地址：0x1c984
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::begin() */

void QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::begin(void)

{
  int *in_r0;
  int *in_r1;

  if (1 < *(uint *)*in_r1) {
    detach_helper((int)in_r1);
  }
  *in_r0 = *in_r1 + 0x10 + *(int *)(*in_r1 + 8) * 4;
  return;
}
