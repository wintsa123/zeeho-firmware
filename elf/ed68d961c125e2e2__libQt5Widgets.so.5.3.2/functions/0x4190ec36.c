// 功能：实现 xToPos：处理相关业务逻辑；调用 QWidgetLineControl::xToPos、QTextLayout::lineAt、VectorSignedToFloat、QTextLine::xToCursor，返回处理结果。
// 名称：xToPos
// 地址：0x4190ec36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::xToPos(int, QTextLine::CursorPosition) const */

void __thiscall
QWidgetLineControl::xToPos(undefined4 param_1_00,undefined4 param_1,undefined4 param_3)

{
  uint in_fpscr;
  undefined4 uVar1;
  undefined1 auStack_20 [12];

  QTextLayout::lineAt((int)auStack_20);
  uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  QTextLine::xToCursor(uVar1,auStack_20,param_3);
  return;
}
