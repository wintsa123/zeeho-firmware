// 功能：QSplitter：设置 RubberBand。
// 名称：setRubberBand
// 地址：0x418f52e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::setRubberBand(int) */

void __thiscall QSplitter::setRubberBand(QSplitter *this,int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  QRubberBand *pQVar4;
  QString *pQVar5;
  QRect *pQVar6;
  QWidget *this_00;
  int iVar7;
  int iVar8;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar8 = *(int *)(this + 4);
  iVar7 = iVar8 + 0x124;
  if (param_1 < 0) {
    iVar7 = FUN_4186e0fe(iVar7);
    if (iVar7 != 0) {
      QObject::deleteLater();
    }
  }
  else {
    QWidget::contentsRect();
    iVar2 = handleWidth(this);
    iVar3 = FUN_4186e0fe(iVar7);
    if (iVar3 == 0) {
      uVar1 = *(undefined1 *)(iVar8 + 0x13c);
      *(undefined1 *)(iVar8 + 0x13c) = 1;
      pQVar4 = operator_new(0x18);
      QRubberBand::QRubberBand(pQVar4,0,this);
      FUN_4186e10c(iVar7,pQVar4);
      pQVar5 = (QString *)FUN_4186e0fe(iVar7);
      local_38 = QString::fromLatin1_helper("qt_rubberband",0xd);
      QObject::setObjectName(pQVar5);
      FUN_4186e0ca(&local_38);
      *(undefined1 *)(iVar8 + 0x13c) = uVar1;
    }
    iVar2 = param_1 + iVar2 / 2;
    iVar3 = iVar2 + -3;
    iVar2 = iVar2 + 2;
    if (*(int *)(iVar8 + 0x130) == 1) {
      local_34 = local_44;
      local_2c = local_3c;
      local_38 = iVar3;
      local_30 = iVar2;
    }
    else {
      local_38 = local_48;
      local_30 = local_40;
      local_34 = iVar3;
      local_2c = iVar2;
    }
    pQVar6 = (QRect *)FUN_4186e0fe(iVar7);
    QRubberBand::setGeometry(pQVar6);
    this_00 = (QWidget *)FUN_4186e0fe(iVar7);
    QWidget::show(this_00);
  }
  return;
}
