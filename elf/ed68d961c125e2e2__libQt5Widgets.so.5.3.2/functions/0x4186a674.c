// 功能：通过过程链接表转发对 QWidget::~QWidget 的调用。
// 名称：~QWidget
// 地址：0x4186a674
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QWidget::~QWidget(QWidget *this)

{
  ~QWidget(this);
  return;
}
