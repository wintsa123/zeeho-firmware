// 功能：QWidgetResizeHandler：设置 Active。
// 名称：setActive
// 地址：0x41906f8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::setActive(QWidgetResizeHandler::Action, bool) */

void __thiscall QWidgetResizeHandler::setActive(QWidgetResizeHandler *this,int param_2,uint param_3)

{
  int iVar1;

  if (param_2 << 0x1f < 0) {
    this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xdf | (byte)((param_3 & 1) << 5));
  }
  if (param_2 << 0x1e < 0) {
    this[0x30] = (QWidgetResizeHandler)((byte)this[0x30] & 0xfb | (byte)((param_3 & 1) << 2));
  }
  iVar1 = isActive(this,3);
  if (iVar1 == 0) {
    setMouseCursor(this,0);
    return;
  }
  return;
}
