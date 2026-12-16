// 功能：基础主题 viewHideWeatherReport（天气） 中可见隐藏图形项。
// 名称：viewHideWeatherReport
// 地址：0xed918
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideWeatherReport() */

void BaseTheme::viewHideWeatherReport(void)

{
  int in_r0;

  QGraphicsItem::hide((QGraphicsItem *)(*(int *)(in_r0 + 0x94) + 8));
  return;
}
