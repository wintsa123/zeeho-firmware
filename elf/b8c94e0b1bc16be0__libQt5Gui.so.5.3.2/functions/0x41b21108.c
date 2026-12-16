// 功能：实现 descent：处理相关业务逻辑；调用 QTextInlineObject::descent、FUN_41b1dfc0、VectorSignedFixedToFloat，返回处理结果。
// 名称：descent
// 地址：0x41b21108
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::descent() const */

undefined4 QTextInlineObject::descent(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(in_r0[1] + 0x5c),*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 8),0x20,6);
  return uVar2;
}
