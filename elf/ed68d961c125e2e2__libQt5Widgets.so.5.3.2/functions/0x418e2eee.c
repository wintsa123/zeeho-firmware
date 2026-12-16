// 功能：实现 event：处理相关业务逻辑；调用 QLineEdit::event、FUN_418e0a34、QBasicTimer::stop、QTimer::singleShot、QApplication::cursorFlashTime，使用字符串 "1_q_handleWindowActivate()"，并访问全局量 LAB_418e2f10，根据条件分支处理。
// 名称：event
// 地址：0x418e2eee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::event(QEvent*) */

void __thiscall QLineEdit::event(QLineEdit *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  QWidgetLineControl *pQVar7;
  int local_64;
  QStyleOptionFrame aQStack_60 [64];

  sVar1 = *(short *)(param_1 + 8);
  iVar6 = *(int *)(this + 4);
  if (sVar1 == 1) {
    if (*(int *)(param_1 + 0xc) == *(int *)(iVar6 + 0x128)) {
      FUN_418e0a34(iVar6);
    }
    else if (*(int *)(param_1 + 0xc) == *(int *)(iVar6 + 0x10c)) {
      QBasicTimer::stop();
    }
    goto LAB_418e2f10;
  }
  if (sVar1 == 0x52) goto LAB_418e2f10;
  if (sVar1 == 0x18) {
    QTimer::singleShot(0,(QObject *)this,"1_q_handleWindowActivate()");
    goto LAB_418e2f10;
  }
  if (sVar1 == 7) {
    pQVar7 = *(QWidgetLineControl **)(iVar6 + 0x100);
    iVar6 = QApplication::cursorFlashTime();
    QWidgetLineControl::setCursorBlinkPeriod(pQVar7,iVar6);
    goto LAB_418e2f10;
  }
  if (sVar1 != 0x11) {
    if (sVar1 == 0x73) {
      FUN_418e13b8(iVar6,*(undefined4 *)(param_1 + 0xc));
    }
    else if (sVar1 == 0xe) {
      FUN_418e1120(iVar6);
    }
    goto LAB_418e2f10;
  }
  iVar2 = QWidget::hasFocus((QWidget *)this);
  if (iVar2 == 0) goto LAB_418e2f10;
  pQVar7 = *(QWidgetLineControl **)(iVar6 + 0x100);
  iVar3 = QApplication::cursorFlashTime();
  QWidgetLineControl::setCursorBlinkPeriod(pQVar7,iVar3);
  QStyleOptionFrame::QStyleOptionFrame(aQStack_60);
  initStyleOption(this,aQStack_60);
  iVar3 = hasSelectedText(this);
  if (iVar3 == 0) {
    QTextLayout::preeditAreaText();
    if (*(int *)(local_64 + 4) != 0) {
      iVar3 = iVar2;
      goto LAB_418e2fa8;
    }
LAB_418e2fca:
    FUN_4186e0ca(&local_64);
    if (iVar2 != 0) {
LAB_418e2fd2:
      FUN_418e0e08(iVar6,1);
    }
  }
  else {
    iVar3 = 0;
LAB_418e2fa8:
    piVar4 = (int *)QWidget::style((QWidget *)this);
    iVar5 = (**(code **)(*piVar4 + 0x78))(piVar4,0x1c,aQStack_60,this,0);
    if (iVar5 != 0) {
      if (iVar3 != 0) goto LAB_418e2fca;
      goto LAB_418e2fd2;
    }
    if (iVar3 != 0) {
      iVar2 = 0;
      goto LAB_418e2fca;
    }
  }
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_60);
LAB_418e2f10:
  QWidget::event((QWidget *)this,param_1);
  return;
}
