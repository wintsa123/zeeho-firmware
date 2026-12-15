// 功能：实现 contentOffset：处理相关业务逻辑；调用 QPlainTextEdit::contentOffset、FUN_4191774c、FUN_41914b38、VectorSignedToFloat，返回处理结果。
// 名称：contentOffset
// 地址：0x41914eea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::contentOffset() const */

undefined8 __thiscall QPlainTextEdit::contentOffset(QPlainTextEdit *this)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  float fVar3;

  uVar2 = *(undefined4 *)(this + 4);
  iVar1 = FUN_4191774c(uVar2);
  fVar3 = (float)FUN_41914b38(uVar2);
  uVar2 = VectorSignedToFloat(-iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(-fVar3,uVar2);
}
