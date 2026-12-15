// 功能：通过过程链接表转发对 QMapData::destroy 的调用。
// 名称：destroy
// 地址：0x195ac
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<QFunnyPlayerSession::MessageId,QVariant>::destroy
          (QMapData<QFunnyPlayerSession::MessageId,QVariant> *this)

{
  destroy(this);
  return;
}
