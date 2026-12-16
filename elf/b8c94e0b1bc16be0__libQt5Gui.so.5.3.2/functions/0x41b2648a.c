// 功能：QTextBlock：设置 Revision。
// 名称：setRevision
// 地址：0x41b2648a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::setRevision(int) */

void __thiscall QTextBlock::setRevision(QTextBlock *this,int param_1)

{
  int iVar1;

  if ((*(int *)this != 0) && (*(int *)(this + 4) != 0)) {
    iVar1 = *(int *)(this + 4) * 0x3c + *(int *)(*(int *)this + 0x9c);
    *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0x80000000 | param_1 & 0x7fffffffU;
  }
  return;
}
