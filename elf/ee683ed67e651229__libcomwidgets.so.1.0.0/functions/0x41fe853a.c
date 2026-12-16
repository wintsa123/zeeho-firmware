// 功能：SpVerStrButton::pressColor() const：以值返回偏移 0x74 处保存的 QColor 颜色成员。
// 名称：pressColor
// 地址：0x41fe853a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::pressColor() const */

void SpVerStrButton::pressColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x74);
  uVar1 = *(undefined4 *)(in_r1 + 0x7c);
  uVar2 = *(undefined4 *)(in_r1 + 0x80);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x78);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}
