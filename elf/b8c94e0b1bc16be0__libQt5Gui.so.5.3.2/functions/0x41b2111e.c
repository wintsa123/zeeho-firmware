// 功能：读取 QTextInlineObject 的高度。
// 名称：height
// 地址：0x41b2111e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::height() const */

undefined4 QTextInlineObject::height(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(in_r0[1] + 0x5c),*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 8),0x20,6);
  return uVar2;
}
