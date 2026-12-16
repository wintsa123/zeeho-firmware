// 功能：析构 QMainWindow 对象。
// 名称：~QMainWindow
// 地址：0x418e3970
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::~QMainWindow() */

QMainWindow * __thiscall QMainWindow::~QMainWindow(QMainWindow *this)

{
  *(undefined ***)this = &PTR_metaObject_41a31ac8;
  *(undefined ***)(this + 8) = &PTR__QMainWindow_41a31b9c;
  QWidget::~QWidget((QWidget *)this);
  return this;
}
