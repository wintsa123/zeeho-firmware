// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0xb8) 的值。
// 名称：activePanel
// 地址：0x41967022
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::activePanel() const */

undefined4 __thiscall QGraphicsScene::activePanel(QGraphicsScene *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0xb8);
}
