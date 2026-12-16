// 功能：SetupEqView：保存 BalanceDataSlot。
// 名称：saveBalanceDataSlot
// 地址：0x7a2e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::saveBalanceDataSlot() */

void __thiscall SetupEqView::saveBalanceDataSlot(SetupEqView *this)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  QList<int> aQStack_3c [4];
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined4 *)(this + 0x38) = 4;
  updateBalanceMode();
  uVar4 = *(undefined4 *)(this + 0x38);
  getBalanceDataList();
  setBalanceDataDefault(this,uVar4,(QList<int> *)&local_2c);
  QList<int>::~QList((QList<int> *)&local_2c);
  getBalanceDataList();
  local_2c = 1;
  uStack_28 = 0x350;
  local_24 = "src/extendedview/setupeq.cpp";
  local_20 = "void SetupEqView::saveBalanceDataSlot()";
  local_1c = "default";
  QMessageLogger::debug();
  piVar1 = (int *)QDebug::operator<<(aQStack_38,"saveBalanceDataSlot");
  local_34 = *piVar1;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  ::operator<<(aQStack_30,(QDebug *)&local_34,aQStack_3c);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  iVar2 = QList<int>::count(aQStack_3c);
  if (iVar2 == 2) {
    piVar1 = (int *)QList<int>::at(aQStack_3c,1);
    piVar3 = (int *)QList<int>::at(aQStack_3c,0);
    exeFadeBalanceSetting(this,*piVar1,*piVar3);
    saveBalanceMode(this,*(undefined4 *)(this + 0x38));
  }
  QList<int>::~QList(aQStack_3c);
  return;
}
