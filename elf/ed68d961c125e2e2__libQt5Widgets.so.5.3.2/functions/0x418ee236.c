// 功能：将调用转交给 FUN_418ee1da。
// 名称：actionAt
// 地址：0x418ee236
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::actionAt(QPoint const&) const */

void __thiscall QMenuBar::actionAt(QMenuBar *this,QPoint *param_1)

{
  FUN_418ee1da(*(undefined4 *)(this + 4),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
  return;
}
