// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style、QWidget::x、QWidget::y、QWidget::mapTo、QWidget::setGeometry，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419079ca
// 地址：0x419079ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419079ca(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QPoint *pQVar5;
  QWidget *this;
  int local_80;
  int iStack_7c;
  int local_74;
  int local_70;
  QStyleHintReturnMask aQStack_6c [8];
  QRegion aQStack_64 [4];
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  QStyleOption aQStack_50 [52];

  if (*(int *)(param_1 + 0x100) != 0) {
    this = *(QWidget **)(param_1 + 4);
    piVar1 = (int *)QWidget::style(this);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x43,0);
    piVar1 = (int *)QWidget::style(this);
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x44,0);
    iVar4 = QWidget::x(*(QWidget **)(param_1 + 0x100));
    local_70 = QWidget::y();
    pQVar5 = *(QPoint **)(*(int *)(*(int *)(param_1 + 0x100) + 4) + 8);
    local_74 = iVar4;
    if (*(QPoint **)(*(int *)(this + 4) + 8) != pQVar5) {
      QWidget::mapTo((QWidget *)&local_80,pQVar5);
      local_74 = local_80;
      local_70 = iStack_7c;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x100) + 0x14);
    iStack_5c = local_70 - iVar2;
    local_60 = local_74 - iVar3;
    local_58 = local_60 + iVar3 * 2 + (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
    iVar3 = *(int *)(this + 0x14);
    local_54 = iStack_5c + iVar2 * 2 + (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
    if ((((local_60 != *(int *)(iVar3 + 0x10)) || (local_58 != *(int *)(iVar3 + 0x18))) ||
        (iStack_5c != *(int *)(iVar3 + 0x14))) || (local_54 != *(int *)(iVar3 + 0x1c))) {
      QWidget::setGeometry(this,(QRect *)&local_60);
      QStyleHintReturnMask::QStyleHintReturnMask(aQStack_6c);
      QStyleOption::QStyleOption(aQStack_50,1,0);
      QFocusFrame::initStyleOption((QFocusFrame *)this,aQStack_50);
      piVar1 = (int *)QWidget::style(this);
      iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x35,aQStack_50,this,aQStack_6c);
      if (iVar2 != 0) {
        QWidget::setMask(this,aQStack_64);
      }
      QStyleOption::~QStyleOption(aQStack_50);
      QStyleHintReturnMask::~QStyleHintReturnMask(aQStack_6c);
    }
  }
  return;
}
