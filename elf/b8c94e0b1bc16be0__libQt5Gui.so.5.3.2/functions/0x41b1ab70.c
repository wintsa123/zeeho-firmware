// 功能：QTextEngine：添加 RequiredBoundaries。
// 名称：addRequiredBoundaries
// 地址：0x41b1ab70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::addRequiredBoundaries() const */

void __thiscall QTextEngine::addRequiredBoundaries(QTextEngine *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(this + 0x6c) != 0) {
    iVar3 = 0;
    while( true ) {
      iVar2 = *(int *)(*(int *)(this + 0x6c) + 8);
      if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= iVar3) break;
      piVar1 = (int *)FUN_41b1d9da(*(int *)(this + 0x6c) + 8,iVar3);
      setBoundary(this,*piVar1);
      setBoundary(this,*piVar1 + piVar1[1]);
      iVar3 = iVar3 + 1;
    }
  }
  return;
}
