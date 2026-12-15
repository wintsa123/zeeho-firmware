// 功能：通过过程链接表转发对 QWidget::~QWidget 的调用。
// 名称：~QWidget
// 地址：0x41fe62a0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QWidget::~QWidget(QWidget *this)

{
  ~QWidget(this);
  return;
}
