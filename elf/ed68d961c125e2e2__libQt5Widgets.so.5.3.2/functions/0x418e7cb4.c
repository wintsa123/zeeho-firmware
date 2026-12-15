// 功能：QMenu：设置 Icon。
// 名称：setIcon
// 地址：0x418e7cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setIcon(QIcon const&) */

void __thiscall QMenu::setIcon(QMenu *this,QIcon *param_1)

{
  QAction::setIcon(*(QAction **)(*(int *)(this + 4) + 0x184),param_1);
  return;
}
