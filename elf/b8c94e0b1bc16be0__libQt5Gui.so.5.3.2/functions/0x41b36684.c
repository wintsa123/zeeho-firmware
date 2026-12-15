// 功能：QTextDocumentLayout：设置 Viewport。
// 名称：setViewport
// 地址：0x41b36684
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::setViewport(QRectF const&) */

void __thiscall QTextDocumentLayout::setViewport(QTextDocumentLayout *this,QRectF *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar4 + 100) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar4 + 0x68) = uVar1;
  *(undefined4 *)(iVar4 + 0x6c) = uVar2;
  *(undefined4 *)(iVar4 + 0x70) = uVar3;
  return;
}
