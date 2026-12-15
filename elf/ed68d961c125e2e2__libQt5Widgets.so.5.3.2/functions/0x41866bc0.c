// 功能：通过过程链接表转发对 QApplication::~QApplication 的调用。
// 名称：~QApplication
// 地址：0x41866bc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QApplication::~QApplication(QApplication *this)

{
  ~QApplication(this);
  return;
}
