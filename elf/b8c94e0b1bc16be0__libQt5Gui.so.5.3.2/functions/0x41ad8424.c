// 功能：QWindowSystemInterface：处理 Drag。
// 名称：handleDrag
// 地址：0x41ad8424
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::handleDrag(QWindow*, QMimeData const*, QPoint const&,
   QFlags<Qt::DropAction>) */

undefined4 QWindowSystemInterface::handleDrag(undefined4 param_1)

{
  QGuiApplicationPrivate::processDrag();
  return param_1;
}
