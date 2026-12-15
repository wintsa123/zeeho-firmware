// 功能：QStatusBar：添加 Widget。
// 名称：addWidget
// 地址：0x418f6b40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::addWidget(QWidget*, int) */

QStatusBar * __thiscall QStatusBar::addWidget(QStatusBar *this,QWidget *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QStatusBar *pQVar3;
  QStatusBar *pQVar4;
  int iVar5;
  int *piStack_38;
  char acStack_34 [8];
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  if (param_1 == (QWidget *)0x0) {
    return this;
  }
  iVar2 = FUN_418f6eb4(*(undefined4 *)(this + 4));
  pQVar3 = (QStatusBar *)(iVar2 + 1);
  if (param_1 == (QWidget *)0x0) {
    pQVar4 = (QStatusBar *)0xffffffff;
  }
  else {
    iVar5 = *(int *)(this + 4);
    piStack_38 = operator_new(0xc);
    *piStack_38 = param_2;
    piStack_38[1] = (int)param_1;
    *(undefined1 *)(piStack_38 + 2) = 0;
    iVar2 = FUN_418f6eb4(iVar5);
    if ((((int)pQVar3 < 0) || (iVar1 = FUN_418f6e9a(iVar5 + 0x100), iVar1 < (int)pQVar3)) ||
       ((pQVar4 = pQVar3, -1 < iVar2 && (iVar2 + 1 < (int)pQVar3)))) {
      acStack_34[0] = '\x01';
      acStack_34[1] = '\0';
      acStack_34[2] = '\0';
      acStack_34[3] = '\0';
      acStack_34[4] = '4';
      acStack_34[5] = '\x01';
      acStack_34[6] = '\0';
      acStack_34[7] = '\0';
      pQVar4 = (QStatusBar *)(iVar2 + 1);
      pcStack_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qstatusbar.cpp";
      pcStack_28 = "int QStatusBar::insertWidget(int, QWidget*, int)";
      pcStack_24 = "default";
      QMessageLogger::warning
                (acStack_34,"QStatusBar::insertWidget: Index out of range (%d), appending widget",
                 pQVar3);
    }
    FUN_418f6f56(iVar5 + 0x100,pQVar4,&piStack_38);
    if (*(int *)(*(int *)(iVar5 + 0x104) + 4) != 0) {
      QWidget::hide(param_1);
    }
    reformat(this);
    iVar2 = FUN_418739be(param_1,0x10);
    if ((iVar2 == 0) || (iVar2 = FUN_418739be(param_1,0x45), iVar2 == 0)) {
      QWidget::show(param_1);
    }
  }
  return pQVar4;
}
