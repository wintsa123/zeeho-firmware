// 功能：SpVerStrButton::normalColor() const：以值返回偏移 0x64 处保存的 QColor 颜色成员。
// 名称：normalColor
// 地址：0x41fe851c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::normalColor() const */

void SpVerStrButton::normalColor(void)

{
  undefined4 *in_r0;
  int in_r1;
  undefined4 uVar1;
  undefined4 uVar2;

  *in_r0 = *(undefined4 *)(in_r1 + 100);
  uVar1 = *(undefined4 *)(in_r1 + 0x6c);
  uVar2 = *(undefined4 *)(in_r1 + 0x70);
  in_r0[1] = *(undefined4 *)(in_r1 + 0x68);
  in_r0[2] = uVar1;
  *(short *)(in_r0 + 3) = (short)uVar2;
  return;
}
