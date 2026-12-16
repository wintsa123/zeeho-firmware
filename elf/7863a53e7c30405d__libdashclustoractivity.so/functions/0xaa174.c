// 功能：通过过程链接表转发对 BaseWidget::~BaseWidget 的调用。
// 名称：~BaseWidget
// 地址：0xaa174
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall BaseWidget::~BaseWidget(BaseWidget *this)

{
  ~BaseWidget(this);
  return;
}
