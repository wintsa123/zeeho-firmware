// 功能：基础主题 viewShowWeatherReport（天气） 中可见显示图形项。
// 名称：viewShowWeatherReport
// 地址：0x59978
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowWeatherReport() */

void BaseTheme::viewShowWeatherReport(void)

{
  int in_r0;
  float fVar1;

  fVar1 = (float)QGraphicsItem::pos();
  QGraphicsItem::setX(fVar1 - 60.0);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(in_r0 + 0x94) + 8));
  return;
}
