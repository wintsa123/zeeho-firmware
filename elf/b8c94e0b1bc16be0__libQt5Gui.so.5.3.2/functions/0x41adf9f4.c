// 功能：析构 QGuiApplication 对象。
// 名称：~QGuiApplication
// 地址：0x41adf9f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::~QGuiApplication() */

QGuiApplication * __thiscall QGuiApplication::~QGuiApplication(QGuiApplication *this)

{
  ~QGuiApplication(this);
  operator_delete(this);
  return this;
}
