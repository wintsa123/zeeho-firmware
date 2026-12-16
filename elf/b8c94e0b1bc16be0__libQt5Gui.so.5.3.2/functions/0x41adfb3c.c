// 功能：析构 QGuiApplicationPrivate 对象。
// 名称：~QGuiApplicationPrivate
// 地址：0x41adfb3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::~QGuiApplicationPrivate() */

QGuiApplicationPrivate * __thiscall
QGuiApplicationPrivate::~QGuiApplicationPrivate(QGuiApplicationPrivate *this)

{
  ~QGuiApplicationPrivate(this);
  operator_delete(this);
  return this;
}
