// 功能：析构 QIconEngine 对象。
// 名称：~QIconEngine
// 地址：0x41b04394
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconEngine::~QIconEngine() */

QIconEngine * __thiscall QIconEngine::~QIconEngine(QIconEngine *this)

{
  ~QIconEngine(this);
  operator_delete(this);
  return this;
}
