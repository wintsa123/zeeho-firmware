// 功能：ScaleSetSlider::refreshLabel：用格式串 "%1" 把整数格式化为文本并设置到 this+0x1c 的 QLabel。
// 名称：refreshLabel
// 地址：0x67fa4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::refreshLabel(int) */

void __thiscall ScaleSetSlider::refreshLabel(ScaleSetSlider *this,int param_1)

{
  QString aQStack_20 [4];
  QString aQStack_1c [8];

  QString::QString(aQStack_1c,"%1");
  QString::arg(aQStack_20,aQStack_1c,param_1,param_1 >> 0x1f,0,10,0x20);
  QString::~QString(aQStack_1c);
  QLabel::setText(*(QString **)(this + 0x1c));
  QString::~QString(aQStack_20);
  return;
}
