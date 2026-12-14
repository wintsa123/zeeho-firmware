// 功能：EventPrivateData::getEventName：返回事件名 QString，并递增底层数据引用计数。
// 名称：getEventName
// 地址：0x41f981ae
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* EventPrivateData::getEventName() */

void EventPrivateData::getEventName(void)

{
  undefined4 *in_r0;
  RefCount *this;
  int in_r1;

  this = *(RefCount **)(in_r1 + 4);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  return;
}
