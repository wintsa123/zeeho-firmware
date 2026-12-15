// 功能：析构 QAbstractFileEngineHandler 对象。
// 名称：~QAbstractFileEngineHandler
// 地址：0x4154ea8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineHandler::~QAbstractFileEngineHandler() */

QAbstractFileEngineHandler * __thiscall
QAbstractFileEngineHandler::~QAbstractFileEngineHandler(QAbstractFileEngineHandler *this)

{
  ~QAbstractFileEngineHandler(this);
  operator_delete(this);
  return this;
}
