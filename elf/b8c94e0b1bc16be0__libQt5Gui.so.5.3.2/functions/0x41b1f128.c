// 功能：读取 QTextLine 的高度。
// 名称：height
// 地址：0x41b1f128
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::height() const */

undefined4 QTextLine::height(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  FUN_41b22946(in_r0[1],*in_r0);
  iVar1 = FUN_41b2279e();
  uVar2 = VectorSignedFixedToFloat(iVar1 + 0x3fU & 0xffffffc0,0x20,6);
  return uVar2;
}
