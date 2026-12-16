// 功能：析构 QPainterPathStroker 对象。
// 名称：~QPainterPathStroker
// 地址：0x41b92f78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::~QPainterPathStroker() */

QPainterPathStroker * __thiscall
QPainterPathStroker::~QPainterPathStroker(QPainterPathStroker *this)

{
  QStroker *this_00;

  this_00 = *(QStroker **)this;
  if (this_00 != (QStroker *)0x0) {
    FUN_41b7ca10(this_00 + 0x58);
    QStroker::~QStroker(this_00);
    operator_delete(this_00);
  }
  return this;
}
