// 功能：通过过程链接表转发对 QLabel::~QLabel 的调用。
// 名称：~QLabel
// 地址：0x61fc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QLabel::~QLabel(QLabel *this)

{
  ~QLabel(this);
  return;
}
