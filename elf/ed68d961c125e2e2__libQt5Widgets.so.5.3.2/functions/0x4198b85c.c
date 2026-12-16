// 功能：将调用转交给 scrollTo。
// 名称：scrollTo
// 地址：0x4198b85c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::scrollTo(QPointF const&) */

void __thiscall QScroller::scrollTo(QScroller *this,QPointF *param_1)

{
  scrollTo(this,param_1,300);
  return;
}
