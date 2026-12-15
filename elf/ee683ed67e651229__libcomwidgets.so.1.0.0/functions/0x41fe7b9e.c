// 功能：SpDisLabel::pressBackgroundColor() const：以值返回偏移 0x4c 处保存的 QColor 颜色成员。
// 名称：pressBackgroundColor
// 地址：0x41fe7b9e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::pressBackgroundColor() const */

void SpDisLabel::pressBackgroundColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 0x4c);
  uVar1 = *(undefined4 *)(in_r1 + 0x54);
  uVar2 = *(undefined4 *)(in_r1 + 0x58);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x50);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}
