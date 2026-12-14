// 功能：SysEvent::getParameterData：返回系统事件对象偏移 0x10 的 QVariant 参数据。
// 名称：getParameterData
// 地址：0x41f98182
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::getParameterData() */

void SysEvent::getParameterData(void)

{
  QVariant *in_r0;
  int in_r1;

  QVariant::QVariant(in_r0,(QVariant *)(in_r1 + 0x10));
  return;
}
