// 功能：实现 event：处理相关业务逻辑；调用 QLabel::event、QWidgetPrivate::setLayoutItemMargins、FUN_418dea3e、QFrame::event，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x418dfe52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::event(QEvent*) */

void __thiscall QLabel::event(QLabel *this,QEvent *param_1)

{
  QWidgetPrivate *pQVar1;

  pQVar1 = *(QWidgetPrivate **)(this + 4);
  if (*(short *)(param_1 + 8) == 0xe) {
    if (*(int *)(pQVar1 + 0x164) != 0) {
      pQVar1[0x15c] = (QWidgetPrivate)((byte)pQVar1[0x15c] | 2);
    }
  }
  else if (*(short *)(param_1 + 8) == 100) {
    QWidgetPrivate::setLayoutItemMargins(pQVar1,0x24,0);
    FUN_418dea3e(pQVar1);
  }
  QFrame::event((QFrame *)this,param_1);
  return;
}
