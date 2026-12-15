// 功能：GridWidget 改变单个图标状态：转发 IconGrid::changeState 成功后重置翻页基准点。
// 名称：changeState
// 地址：0x41e9ecec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::changeState(QString const&, GridWidget::IconState const&) */

void __thiscall GridWidget::changeState(GridWidget *this,QString *param_1,IconState *param_2)

{
  int iVar1;

  if ((*(IconGrid **)(this + 0x2c) == (IconGrid *)0x0) ||
     (iVar1 = IconGrid::changeState(*(IconGrid **)(this + 0x2c),param_1,param_2), iVar1 == 0)) {
    return;
  }
  initPagePoint(this);
  return;
}
