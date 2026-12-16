// 功能：BaseWidget::speedFourWheel：将四轮车速值换算为显示值：<351 时乘 1.1 取整，否则直接加 4。
// 名称：speedFourWheel
// 地址：0x17c7e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::speedFourWheel(int) */

int __thiscall BaseWidget::speedFourWheel(BaseWidget *this,int param_1)

{
  uint in_fpscr;
  double dVar1;

  if (param_1 < 0x15f) {
    dVar1 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    return (int)(longlong)(dVar1 * 1.1);
  }
  return param_1 + 4;
}
