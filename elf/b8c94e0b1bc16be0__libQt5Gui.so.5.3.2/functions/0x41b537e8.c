// 功能：析构 QFontEngineQPA 对象。
// 名称：~QFontEngineQPA
// 地址：0x41b537e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::~QFontEngineQPA() */

QFontEngineQPA * __thiscall QFontEngineQPA::~QFontEngineQPA(QFontEngineQPA *this)

{
  ~QFontEngineQPA(this);
  operator_delete(this);
  return this;
}
