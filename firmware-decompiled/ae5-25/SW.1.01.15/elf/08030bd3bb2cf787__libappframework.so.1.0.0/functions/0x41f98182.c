// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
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
