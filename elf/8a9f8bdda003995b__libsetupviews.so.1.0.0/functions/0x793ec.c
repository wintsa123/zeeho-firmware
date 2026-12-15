// 功能：构造 BalanceAdjustArea 对象。
// 名称：BalanceAdjustArea
// 地址：0x793ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BalanceAdjustArea::BalanceAdjustArea(SpIconButton*, QWidget*) */

BalanceAdjustArea * __thiscall
BalanceAdjustArea::BalanceAdjustArea(BalanceAdjustArea *this,SpIconButton *param_1,QWidget *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  int local_3c;
  int iStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QWidget::QWidget((QWidget *)this,param_2,0);
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 8) = &PTR__BalanceAdjustArea_00188d20;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 5;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 5;
  *(undefined4 *)(this + 0x38) = 0;
  iVar3 = *(int *)(param_2 + 0x14);
  *(undefined ***)this = &PTR_metaObject_00188c50;
  *(SpIconButton **)(this + 0x18) = param_1;
  local_2c = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
  local_34 = 0;
  uStack_30 = 0;
  local_28 = (char *)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
  QWidget::setGeometry(this);
  iVar3 = *(int *)(this + 0x14);
  iVar4 = (*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1;
  iVar2 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  iVar1 = iVar2 + 1;
  iVar3 = iVar1;
  if (iVar1 < 0) {
    iVar3 = iVar2 + 4;
  }
  iVar2 = iVar4 / 5 + 10;
  iVar3 = (iVar3 >> 2) + 5;
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x20) = iVar3;
  *(int *)(this + 0x24) = (iVar4 * 3) / 5 + iVar2 + -0x15;
  *(int *)(this + 0x28) = (iVar1 * 3) / 5 + iVar3 + -0x15;
  local_34 = 1;
  uStack_30 = 0x1f;
  local_2c = "src/extendedview/setupeq.cpp";
  local_28 = "BalanceAdjustArea::BalanceAdjustArea(SpIconButton*, QWidget*)";
  local_24 = "default";
  QMessageLogger::debug();
  iVar3 = *(int *)(param_2 + 0x14);
  local_3c = *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10);
  iStack_38 = *(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14);
  local_44 = 0;
  uStack_40 = 0;
  ::operator<<(aQStack_4c,aQStack_48,&local_44);
  ::operator<<(aQStack_50,aQStack_4c,this + 0x1c);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_48);
  return this;
}
