// 功能：QTextBlock：设置 LineCount。
// 名称：setLineCount
// 地址：0x41b264ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlock::setLineCount(int) */

void __thiscall QTextBlock::setLineCount(QTextBlock *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if ((*(int *)this != 0) && (iVar2 = *(int *)(this + 4), iVar2 != 0)) {
    iVar5 = *(int *)(*(int *)this + 0x9c);
    piVar3 = (int *)(iVar2 * 0x3c + iVar5);
    iVar4 = piVar3[9];
    piVar3[9] = param_1;
    while (iVar1 = *piVar3, iVar1 != 0) {
      piVar3 = (int *)(iVar1 * 0x3c + iVar5);
      if (piVar3[1] == iVar2) {
        piVar3[6] = piVar3[6] + (param_1 - iVar4);
      }
      iVar2 = iVar1;
    }
  }
  return;
}
