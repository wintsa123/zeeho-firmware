// 功能：AbstractWheelWidget::scrollTo：通过 QScroller 平滑滚动到目标索引位置，使用索引乘单项高度加 50000 的内容坐标基准。
// 名称：scrollTo
// 地址：0x86c70
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* AbstractWheelWidget::scrollTo(int) */

void __thiscall AbstractWheelWidget::scrollTo(AbstractWheelWidget *this,int param_1)

{
  QPointF *pQVar1;
  int iVar2;
  uint in_fpscr;
  double dVar3;
  AbstractWheelWidget *local_18;
  float local_14;

  local_18 = this;
  local_14 = (float)param_1;
  pQVar1 = (QPointF *)QScroller::scroller((QObject *)this);
  iVar2 = (**(code **)(*(int *)this + 0xcc))(this);
  local_18 = (AbstractWheelWidget *)0x0;
  dVar3 = (double)VectorSignedToFloat(iVar2 * param_1,(byte)(in_fpscr >> 0x16) & 3);
  local_14 = (float)(dVar3 + 50000.0);
  QScroller::scrollTo(pQVar1,(int)&local_18);
  return;
}
