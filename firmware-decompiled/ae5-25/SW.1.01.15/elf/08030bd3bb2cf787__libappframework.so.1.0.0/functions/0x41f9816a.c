// 功能：EventPrivateData::getEventData：按值返回事件私有数据中偏移 8 的 QVariant 事件数据。
// 名称：getEventData
// 地址：0x41f9816a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* EventPrivateData::getEventData() */

void EventPrivateData::getEventData(void)

{
  QVariant *in_r0;
  int in_r1;

  QVariant::QVariant(in_r0,(QVariant *)(in_r1 + 8));
  return;
}
