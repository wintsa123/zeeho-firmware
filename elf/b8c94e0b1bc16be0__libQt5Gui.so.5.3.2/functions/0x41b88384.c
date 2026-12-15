// 功能：析构 QPainterState 对象。
// 名称：~QPainterState
// 地址：0x41b88384
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterState::~QPainterState() */

QPainterState * __thiscall QPainterState::~QPainterState(QPainterState *this)

{
  *(undefined ***)this = &PTR__QPainterState_41bf2b9c;
  FUN_41b7cbec(this + 0x3c);
  QPainterPath::~QPainterPath((QPainterPath *)(this + 0x30));
  QRegion::~QRegion((QRegion *)(this + 0x2c));
  QBrush::~QBrush((QBrush *)(this + 0x28));
  QBrush::~QBrush((QBrush *)(this + 0x24));
  QPen::~QPen((QPen *)(this + 0x20));
  QFont::~QFont((QFont *)(this + 0x18));
  QFont::~QFont((QFont *)(this + 0x10));
  return this;
}
