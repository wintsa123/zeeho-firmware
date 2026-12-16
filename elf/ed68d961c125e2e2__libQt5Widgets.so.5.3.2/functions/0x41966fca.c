// 功能：实现 style：处理相关业务逻辑；调用 QGraphicsScene::style、QApplication::style，根据条件分支处理，返回处理结果。
// 名称：style
// 地址：0x41966fca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::style() const */

void __thiscall QGraphicsScene::style(QGraphicsScene *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x108) == 0) {
    QApplication::style();
    return;
  }
  return;
}
