// 功能：GridWidget 批量改变图标状态：转发 IconGrid::changeStates 成功后重置翻页基准点。
// 名称：changeStates
// 地址：0x41e9ed06
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::changeStates(QMap<QString, GridWidget::IconState> const&, bool) */

void GridWidget::changeStates(QMap *param_1,bool param_2)

{
  int iVar1;

  if ((*(QMap **)(param_1 + 0x2c) == (QMap *)0x0) ||
     (iVar1 = IconGrid::changeStates(*(QMap **)(param_1 + 0x2c),param_2), iVar1 == 0)) {
    return;
  }
  initPagePoint((GridWidget *)param_1);
  return;
}
