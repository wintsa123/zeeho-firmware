// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x24068
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall QList<QTouchEvent::TouchPoint>::~QList(QList<QTouchEvent::TouchPoint> *this)

{
  ~QList(this);
  return;
}
