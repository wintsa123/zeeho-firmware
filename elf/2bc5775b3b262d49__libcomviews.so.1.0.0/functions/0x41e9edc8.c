// 功能：析构 SPVideoWidget 对象。
// 名称：~SPVideoWidget
// 地址：0x41e9edc8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPVideoWidget::~SPVideoWidget() */

SPVideoWidget * __thiscall SPVideoWidget::~SPVideoWidget(SPVideoWidget *this)

{
  ~SPVideoWidget(this);
  operator_delete(this,0x1c);
  return this;
}
