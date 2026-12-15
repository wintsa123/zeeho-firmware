// 功能：将调用转交给 FUN_4186e0fe。
// 名称：activeAction
// 地址：0x418ed95e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::activeAction() const */

void __thiscall QMenuBar::activeAction(QMenuBar *this)

{
  FUN_4186e0fe(*(int *)(this + 4) + 0x10c);
  return;
}
