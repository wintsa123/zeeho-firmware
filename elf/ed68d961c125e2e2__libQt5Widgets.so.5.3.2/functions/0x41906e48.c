// 功能：QWidgetResizeHandler：判断是否为 Active。
// 名称：isActive
// 地址：0x41906e48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::isActive(QWidgetResizeHandler::Action) const */

uint __thiscall QWidgetResizeHandler::isActive(QWidgetResizeHandler *this,uint param_2)

{
  uint uVar1;

  uVar1 = 0;
  if ((param_2 & 1) != 0) {
    uVar1 = ((byte)this[0x30] & 0x3f) >> 5;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    uVar1 = uVar1 | ((byte)this[0x30] & 7) >> 2;
  }
  return uVar1;
}
