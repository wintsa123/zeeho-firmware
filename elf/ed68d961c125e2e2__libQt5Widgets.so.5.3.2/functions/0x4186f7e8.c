// 功能：析构 QApplication 对象。
// 名称：~QApplication
// 地址：0x4186f7e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::~QApplication() */

QApplication * __thiscall QApplication::~QApplication(QApplication *this)

{
  ~QApplication(this);
  operator_delete(this);
  return this;
}
