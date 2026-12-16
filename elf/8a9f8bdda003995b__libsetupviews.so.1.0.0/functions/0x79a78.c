// 功能：SetupEqView::prevEqModeSlot：EQ 模式序号减 1（小于 0 回绕为 7），刷新默认 EQ 曲线、读取当前 EQ 值并下发保存，最后保存 EQ 模式。
// 名称：prevEqModeSlot
// 地址：0x79a78
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::prevEqModeSlot() */

void SetupEqView::prevEqModeSlot(void)

{
  SetupEqView *in_r0;
  int iVar1;
  QList aQStack_14 [8];

  iVar1 = *(int *)(in_r0 + 0x34) + -1;
  if (iVar1 < 0) {
    iVar1 = 7;
  }
  *(int *)(in_r0 + 0x34) = iVar1;
  updateEqDefault(in_r0);
  getEqDataList();
  exeEqSetting(in_r0,aQStack_14);
  QList<int>::~QList((QList<int> *)aQStack_14);
  saveEqMode();
  return;
}
