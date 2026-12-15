// 功能：SpLockButton::normalTextColor() const：以值返回偏移 0x84 处保存的 QColor 颜色成员。
// 名称：normalTextColor
// 地址：0x41febafa
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::normalTextColor() const */

void SpLockButton::normalTextColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x84);
  uVar1 = *(undefined4 *)(in_r1 + 0x8c);
  uVar2 = *(undefined4 *)(in_r1 + 0x90);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x88);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}
