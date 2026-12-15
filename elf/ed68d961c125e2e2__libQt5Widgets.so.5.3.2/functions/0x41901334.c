// 功能：实现 event：处理相关业务逻辑；调用 QToolBar::event、QStyleOptionToolBar::QStyleOptionToolBar、initStyleOption、QWidget::style、FUN_4187399e，操作全局量 LAB_419013b6，按多分支选择处理路径，读写参数对象字段。
// 名称：event
// 地址：0x41901334
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::event(QEvent*) */

undefined4 __thiscall QToolBar::event(QToolBar *this,QEvent *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_78 [8];
  QPoint aQStack_70 [16];
  QStyleOptionToolBar aQStack_60 [72];

  uVar1 = *(ushort *)(param_1 + 8);
  iVar5 = *(int *)(this + 4);
  if (0x15 < uVar1) {
    if (uVar1 < 0x81) {
      if (0x7e < uVar1) {
        return 1;
      }
    }
    else if (uVar1 == 0x81) {
      QStyleOptionToolBar::QStyleOptionToolBar(aQStack_60);
      initStyleOption((QStyleOptionToolBar *)this);
      piVar4 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar4 + 0x60))(aQStack_70,piVar4,0x35,aQStack_60,this);
      FUN_4187399e(auStack_78,param_1 + 0x14);
      iVar5 = QRect::contains(aQStack_70,SUB41(auStack_78,0));
      if (iVar5 == 0) {
        QWidget::unsetCursor();
      }
      else {
        QCursor::QCursor((QCursor *)aQStack_70,9);
        QWidget::setCursor((QCursor *)this);
        QCursor::~QCursor((QCursor *)aQStack_70);
      }
      QStyleOption::~QStyleOption((QStyleOption *)aQStack_60);
    }
    goto switchD_4190134e_caseD_4;
  }
  switch(uVar1) {
  case 1:
    if (*(int *)(param_1 + 0xc) != *(int *)(iVar5 + 0x124)) goto switchD_4190134e_caseD_4;
    uVar2 = QApplication::activePopupWidget();
    iVar3 = FUN_4190047c(this,uVar2);
    if (iVar3 != 0) goto switchD_4190134e_caseD_4;
    QBasicTimer::stop();
    iVar3 = FUN_418739be(this,1);
    if (iVar3 != 0) goto switchD_4190134e_caseD_4;
    goto LAB_419013b6;
  case 2:
    iVar5 = FUN_41900f40(iVar5);
    break;
  case 3:
    iVar5 = FUN_41900eca(iVar5);
    break;
  default:
    goto switchD_4190134e_caseD_4;
  case 5:
    iVar5 = FUN_419010a8(iVar5);
    break;
  case 0xb:
    if (((*(int *)(iVar5 + 0x120) != 0) && (*(char *)(*(int *)(iVar5 + 0x120) + 8) != '\0')) ||
       (*(char *)(*(int *)(iVar5 + 0x11c) + 0x10) == '\0')) goto switchD_4190134e_caseD_4;
    uVar2 = QApplication::activePopupWidget();
    iVar3 = FUN_4190047c(this,uVar2);
    if (iVar3 != 0) {
      QBasicTimer::start(iVar5 + 0x124,(QObject *)0x1f4);
      goto switchD_4190134e_caseD_4;
    }
    QBasicTimer::stop();
LAB_419013b6:
    FUN_419029e4(*(undefined4 *)(iVar5 + 0x11c),0);
    goto switchD_4190134e_caseD_4;
  case 0x11:
    goto switchD_4190134e_caseD_11;
  case 0x12:
    iVar3 = FUN_418739be(this,0x10);
    if (iVar3 == 0) goto switchD_4190134e_caseD_4;
    goto switchD_4190134e_caseD_11;
  case 0x15:
    FUN_419023f4(*(undefined4 *)(iVar5 + 0x11c));
    goto switchD_4190134e_caseD_4;
  }
  if (iVar5 != 0) {
    return 1;
  }
switchD_4190134e_caseD_4:
  uVar2 = QWidget::event((QWidget *)this,param_1);
  return uVar2;
switchD_4190134e_caseD_11:
  QAction::setChecked(*(QAction **)(iVar5 + 0x118),*(short *)(param_1 + 8) == 0x11);
  visibilityChanged(SUB41(this,0));
  goto switchD_4190134e_caseD_4;
}
