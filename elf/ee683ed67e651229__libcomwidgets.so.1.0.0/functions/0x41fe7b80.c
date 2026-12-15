// 功能：SpDisLabel::normalBackgroundColor() const：以值返回偏移 0x3c 处保存的 QColor 颜色成员。
// 名称：normalBackgroundColor
// 地址：0x41fe7b80
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::normalBackgroundColor() const */

void SpDisLabel::normalBackgroundColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x3c);
  uVar1 = *(undefined4 *)(in_r1 + 0x44);
  uVar2 = *(undefined4 *)(in_r1 + 0x48);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x40);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}
