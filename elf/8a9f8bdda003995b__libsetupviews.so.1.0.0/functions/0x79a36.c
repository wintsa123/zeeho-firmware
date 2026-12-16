// 功能：SetupEqView::nextEqModeSlot：EQ 模式序号加 1（超过 7 回绕为 0），刷新默认 EQ 曲线、读取当前 EQ 值并下发保存，最后保存 EQ 模式。
// 名称：nextEqModeSlot
// 地址：0x79a36
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::nextEqModeSlot() */

void SetupEqView::nextEqModeSlot(void)

{
  SetupEqView *in_r0;
  int iVar1;
  QList aQStack_14 [8];

  iVar1 = *(int *)(in_r0 + 0x34) + 1;
  if (7 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(in_r0 + 0x34) = iVar1;
  updateEqDefault(in_r0);
  getEqDataList();
  exeEqSetting(in_r0,aQStack_14);
  QList<int>::~QList((QList<int> *)aQStack_14);
  saveEqMode();
  return;
}
