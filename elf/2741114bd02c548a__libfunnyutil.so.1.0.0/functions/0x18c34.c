// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x18c34
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::append
          (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this,QMap *param_1)

{
  append(this,param_1);
  return;
}
