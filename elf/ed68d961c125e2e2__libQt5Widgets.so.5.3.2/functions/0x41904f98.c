// 功能：实现 nextCheckState：检查条件或比较数据并返回判断结果；调用 QToolButton::nextCheckState、QAbstractButton::nextCheckState、QAction::activate，根据条件分支处理，返回处理结果。
// 名称：nextCheckState
// 地址：0x41904f98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::nextCheckState() */

void __thiscall QToolButton::nextCheckState(QToolButton *this)

{
  if (*(QAction **)(*(int *)(this + 4) + 0x168) == (QAction *)0x0) {
    QAbstractButton::nextCheckState((QAbstractButton *)this);
    return;
  }
  QAction::activate(*(QAction **)(*(int *)(this + 4) + 0x168),0);
  return;
}
