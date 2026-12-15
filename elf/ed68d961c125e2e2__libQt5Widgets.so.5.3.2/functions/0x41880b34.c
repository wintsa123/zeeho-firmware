// 功能：QWidgetPrivate：更新 WidgetTransform。
// 名称：updateWidgetTransform
// 地址：0x41880b34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::updateWidgetTransform(QEvent*) */

void __thiscall QWidgetPrivate::updateWidgetTransform(QWidgetPrivate *this,QEvent *param_1)

{
  QWidget *pQVar1;
  QTransform *pQVar2;
  QRectF *pQVar3;
  int iVar4;
  QWidget *this_00;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  int local_5c;
  int iStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  QTransform aQStack_44 [48];

  this_00 = *(QWidget **)(this + 4);
  pQVar1 = (QWidget *)QGuiApplication::focusObject();
  if ((this_00 == pQVar1) || (*(short *)(param_1 + 8) == 8)) {
    QTransform::QTransform(aQStack_44);
    QWidget::window(this_00);
    local_54 = 0;
    uStack_50 = 0;
    QWidget::mapTo((QWidget *)&local_6c,(QPoint *)this_00);
    fVar6 = (float)VectorSignedToFloat(local_68,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(local_6c,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::translate(fVar5,fVar6);
    pQVar2 = (QTransform *)QGuiApplication::inputMethod();
    QInputMethod::setInputItemTransform(pQVar2);
    pQVar3 = (QRectF *)QGuiApplication::inputMethod();
    iVar4 = *(int *)(this_00 + 0x14);
    local_64 = 0;
    uStack_60 = 0;
    local_5c = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
    iStack_58 = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
    FUN_41876aaa(&local_54,&local_64);
    QInputMethod::setInputItemRectangle(pQVar3);
  }
  return;
}
