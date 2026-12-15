// 功能：SetupEqView：更新 BalanceDefault。
// 名称：updateBalanceDefault
// 地址：0x781d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::updateBalanceDefault() */

void __thiscall SetupEqView::updateBalanceDefault(SetupEqView *this)

{
  SetupEqView *pSStack_18;
  undefined4 *local_14;

  local_14 = &QListData::shared_null;
  pSStack_18 = this;
  QMapData<SetupEqView::SetupBalanceMode,QList<int>>::findNode
            (*(QMapData<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 0x30),this + 0x38);
  QList<int>::QList((QList *)&pSStack_18);
  QList<int>::~QList((QList<int> *)&local_14);
  QList<int>::QList((QList *)&local_14);
  setBalanceDataList(this,(QList<int> *)&local_14);
  QList<int>::~QList((QList<int> *)&local_14);
  updateBalanceMode();
  QList<int>::~QList((QList<int> *)&pSStack_18);
  return;
}
