// 功能：SetupDisplayView::prevBtnClicked：显示项目索引加 1（超界回绕为 0），并刷新标签与进度条显示当前参数。
// 名称：prevBtnClicked
// 地址：0x83350
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::prevBtnClicked() */

void __thiscall SetupDisplayView::prevBtnClicked(SetupDisplayView *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QList<SetupDisplayData*> *this_00;

  iVar3 = *(int *)(this + 0x28);
  iVar1 = *(int *)(*(int *)(this + 0x24) + 8);
  iVar2 = *(int *)(*(int *)(this + 0x24) + 0xc);
  *(int *)(this + 0x28) = iVar3 + 1;
  if (iVar2 - iVar1 <= iVar3 + 1) {
    *(undefined4 *)(this + 0x28) = 0;
  }
  this_00 = (QList<SetupDisplayData*> *)(this + 0x24);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QLabel::setText(*(QString **)(*(int *)(this + 0x20) + 0x20));
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setRange(*(int *)(*(int *)(this + 0x20) + 0x3c),0);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setValue(*(int *)(*(int *)(this + 0x20) + 0x3c));
  return;
}
