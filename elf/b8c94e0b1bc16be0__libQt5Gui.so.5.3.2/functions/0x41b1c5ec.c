// 功能：QTextEngine：查找 Item。
// 名称：findItem
// 地址：0x41b1c5ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::findItem(int) const */

int __thiscall QTextEngine::findItem(QTextEngine *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  itemize(this);
  iVar4 = 1;
  iVar2 = *(int *)(**(int **)(this + 0x5c) + 4) + -1;
  while( true ) {
    while( true ) {
      if (iVar2 < iVar4) {
        return iVar2;
      }
      iVar3 = iVar4 + (iVar2 - iVar4 >> 1);
      piVar1 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),iVar3);
      if (param_1 <= *piVar1) break;
      iVar4 = iVar3 + 1;
    }
    piVar1 = (int *)FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),iVar3);
    if (*piVar1 <= param_1) break;
    iVar2 = iVar3 + -1;
  }
  return iVar3;
}
