// 功能：SetupEqView::nextBalanceModeSlot：Balance 模式序号加 1（超过 4 回绕 0），刷新默认平衡数据并读取当前 fade/balance 两值，组成调用 exeFadeBalanceSetting 并保存平衡模式。
// 名称：nextBalanceModeSlot
// 地址：0x79d20
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::nextBalanceModeSlot() */

void SetupEqView::nextBalanceModeSlot(void)

{
  SetupEqView *in_r0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  QList<int> aQStack_14 [4];

  iVar3 = *(int *)(in_r0 + 0x38) + 1;
  if (4 < iVar3) {
    iVar3 = 0;
  }
  *(int *)(in_r0 + 0x38) = iVar3;
  updateBalanceDefault(in_r0);
  getBalanceDataList();
  iVar3 = QList<int>::count(aQStack_14);
  if (iVar3 == 2) {
    piVar1 = (int *)QList<int>::at(aQStack_14,1);
    piVar2 = (int *)QList<int>::at(aQStack_14,0);
    exeFadeBalanceSetting(in_r0,*piVar1,*piVar2);
    saveBalanceMode();
  }
  QList<int>::~QList(aQStack_14);
  return;
}
