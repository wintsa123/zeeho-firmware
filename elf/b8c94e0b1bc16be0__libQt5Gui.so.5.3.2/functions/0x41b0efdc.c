// 功能：析构 QFontEngine 对象。
// 名称：~QFontEngine
// 地址：0x41b0efdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::~QFontEngine() */

QFontEngine * __thiscall QFontEngine::~QFontEngine(QFontEngine *this)

{
  ~QFontEngine(this);
  operator_delete(this);
  return this;
}
