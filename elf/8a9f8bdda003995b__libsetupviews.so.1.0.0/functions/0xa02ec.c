// 功能：SmartPhoneListView::exitHelpView：若帮助视图对象 this+0x5c 存在则隐藏、延后删除并将指针清零。
// 名称：exitHelpView
// 地址：0xa02ec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::exitHelpView() */

void __thiscall SmartPhoneListView::exitHelpView(SmartPhoneListView *this)

{
  if (*(int *)(this + 0x5c) != 0) {
    QWidget::hide();
    QObject::deleteLater();
    *(undefined4 *)(this + 0x5c) = 0;
  }
  return;
}
