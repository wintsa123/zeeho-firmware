// 功能：SetupEqView：保存 EqDataSlot。
// 名称：saveEqDataSlot
// 地址：0x799e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::saveEqDataSlot() */

void SetupEqView::saveEqDataSlot(void)

{
  SetupEqView *in_r0;
  QList<int> aQStack_14 [4];

  *(undefined4 *)(in_r0 + 0x34) = 7;
  updateEqMode();
  getEqDataList();
  setEqDataDefault();
  QList<int>::~QList(aQStack_14);
  getEqDataList();
  exeEqSetting(in_r0,(QList *)aQStack_14);
  QList<int>::~QList(aQStack_14);
  saveEqMode();
  return;
}
