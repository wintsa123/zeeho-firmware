// 功能：实现 invalidateGraphicsEffectsRecursively：处理相关业务逻辑；调用 QWidgetPrivate::invalidateGraphicsEffectsRecursively、QWidget::graphicsEffect、QGraphicsEffect::source、FUN_4198ed1c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：invalidateGraphicsEffectsRecursively
// 地址：0x41880c56
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::invalidateGraphicsEffectsRecursively() */

void __thiscall QWidgetPrivate::invalidateGraphicsEffectsRecursively(QWidgetPrivate *this)

{
  int iVar1;
  QGraphicsEffect *pQVar2;
  QWidget *this_00;

  this_00 = *(QWidget **)(this + 4);
  do {
    iVar1 = QWidget::graphicsEffect(this_00);
    if (iVar1 != 0) {
      pQVar2 = (QGraphicsEffect *)QWidget::graphicsEffect(this_00);
      iVar1 = QGraphicsEffect::source(pQVar2);
      if (*(char *)(*(int *)(iVar1 + 4) + 0x88) == '\0') {
        pQVar2 = (QGraphicsEffect *)QWidget::graphicsEffect(this_00);
        iVar1 = QGraphicsEffect::source(pQVar2);
        FUN_4198ed1c(*(undefined4 *)(iVar1 + 4),2);
      }
    }
    this_00 = *(QWidget **)(*(int *)(this_00 + 4) + 8);
  } while (this_00 != (QWidget *)0x0);
  return;
}
