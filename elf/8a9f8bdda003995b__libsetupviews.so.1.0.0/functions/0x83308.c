// 功能：SetupDisplayView::reflashData：取当前显示设置项，更新其名称标签与进度条的取值范围和当前值。
// 名称：reflashData
// 地址：0x83308
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::reflashData() */

void __thiscall SetupDisplayView::reflashData(SetupDisplayView *this)

{
  QList<SetupDisplayData*> *this_00;

  this_00 = (QList<SetupDisplayData*> *)(this + 0x24);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QLabel::setText(*(QString **)(*(int *)(this + 0x20) + 0x20));
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setRange(*(int *)(*(int *)(this + 0x20) + 0x3c),0);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setValue(*(int *)(*(int *)(this + 0x20) + 0x3c));
  return;
}
