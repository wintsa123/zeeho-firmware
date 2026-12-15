// 功能：实现 inPopupMode：处理相关业务逻辑；调用 QApplicationPrivate::inPopupMode，返回处理结果。
// 名称：inPopupMode
// 地址：0x4186f17a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::inPopupMode() */

bool QApplicationPrivate::inPopupMode(void)

{
  return popupWidgets != 0;
}
