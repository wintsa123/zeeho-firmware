// 功能：实现 cursorForPosition：处理相关业务逻辑；调用 QTextEdit::cursorForPosition、FUN_418fe722、QAbstractSlider::value、VectorSignedToFloat、QWidgetTextControl::cursorForPosition，返回处理结果。
// 名称：cursorForPosition
// 地址：0x418fd47c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::cursorForPosition(QPoint const&) const */

QPoint * QTextEdit::cursorForPosition(QPoint *param_1)

{
  int iVar1;
  int in_r1;
  int *in_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;

  iVar4 = *(int *)(in_r1 + 4);
  iVar3 = *in_r2;
  iVar1 = FUN_418fe722(iVar4);
  iVar2 = in_r2[1];
  iVar4 = QAbstractSlider::value(*(QAbstractSlider **)(iVar4 + 0x134));
  VectorSignedToFloat(iVar3 + iVar1,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(iVar2 + iVar4,(byte)(in_fpscr >> 0x16) & 3);
  QWidgetTextControl::cursorForPosition((QPointF *)param_1);
  return param_1;
}
