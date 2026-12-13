// 功能：EventPrivateData：设置 EventData。
// 名称：setEventData
// 地址：0x41f98178
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* EventPrivateData::setEventData(QVariant const&) */

void __thiscall EventPrivateData::setEventData(EventPrivateData *this,QVariant *param_1)

{
  QVariant::operator=((QVariant *)(this + 8),param_1);
  return;
}
