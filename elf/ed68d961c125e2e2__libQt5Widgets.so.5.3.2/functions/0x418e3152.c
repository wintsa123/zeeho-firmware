// 功能：实现 changeEvent：处理相关业务逻辑；调用 QLineEdit::changeEvent、FUN_418e16ce、FUN_418e1598、QAbstractButton::setIcon、QIcon::~QIcon，操作全局量 LAB_418e3184，按多分支选择处理路径，包含循环遍历。
// 名称：changeEvent
// 地址：0x418e3152
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::changeEvent(QEvent*) */

void __thiscall QLineEdit::changeEvent(QLineEdit *this,QEvent *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  QWidgetLineControl *pQVar5;
  undefined4 *puVar6;
  QAbstractButton *this_00;
  QIcon aQStack_64 [4];
  int local_60;
  int local_5c;
  int *local_58;
  int *local_54;

  iVar4 = *(int *)(this + 4);
  switch(*(undefined2 *)(param_1 + 8)) {
  case 0x5a:
    FUN_418e16ce(&local_60,iVar4 + 0x144);
    local_54 = (int *)(local_60 + 0x10 + *(int *)(local_60 + 0xc) * 4);
    for (local_58 = (int *)(local_60 + 0x10 + *(int *)(local_60 + 8) * 4); local_5c = 1,
        local_58 != local_54; local_58 = local_58 + 1) {
      puVar6 = (undefined4 *)*local_58;
      local_5c = 1;
      do {
        if ((int)(puVar6[2] << 0x1d) < 0) {
          this_00 = (QAbstractButton *)*puVar6;
          FUN_418e1598(aQStack_64,iVar4);
          QAbstractButton::setIcon(this_00,aQStack_64);
          QIcon::~QIcon(aQStack_64);
        }
        local_5c = local_5c + -1;
      } while (local_5c != 0);
    }
    FUN_418e1628(&local_60);
    FUN_418e1120(iVar4);
    break;
  case 0x61:
    pQVar5 = *(QWidgetLineControl **)(iVar4 + 0x100);
    QTextLayout::setFont((QFont *)(pQVar5 + 0x84));
    QWidgetLineControl::updateDisplayText(pQVar5,false);
    break;
  case 99:
    uVar2 = QWidget::palette((QWidget *)this);
    iVar4 = QPalette::isEqual(uVar2,0,2);
    if (iVar4 != 0) break;
    goto LAB_418e3184;
  case 100:
    QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_60);
    initStyleOption(this,(QStyleOptionFrame *)&local_60);
    pQVar5 = *(QWidgetLineControl **)(iVar4 + 0x100);
    piVar3 = (int *)QWidget::style((QWidget *)this);
    uVar1 = (**(code **)(*piVar3 + 0x78))(piVar3,0x23,(QStyleOptionFrame *)&local_60,this,0);
    *(undefined2 *)(pQVar5 + 0x8a) = uVar1;
    QWidgetLineControl::updateDisplayText(pQVar5,false);
    QStyleOption::~QStyleOption((QStyleOption *)&local_60);
    *(undefined4 *)(iVar4 + 0x14c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x150) = 0xffffffff;
LAB_418e3184:
    QWidget::update((QWidget *)this);
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
