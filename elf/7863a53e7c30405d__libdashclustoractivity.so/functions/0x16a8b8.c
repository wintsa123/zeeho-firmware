// 功能：执行 BoardBottomBar 回调列表：遍历 +0x24 各 CCallbacllAdapter 节点并调用其保存的回调。
// 名称：CallNewList
// 地址：0x16a8b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::CallNewList() */

void __thiscall BoardBottomBar::CallNewList(BoardBottomBar *this)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = 0;
  while (puVar2 = *(uint **)(this + 0x24), iVar5 < (int)(puVar2[3] - puVar2[2])) {
    if (1 < *puVar2) {
      QList<CCallbacllAdapter<BoardBottomBar,void>>::detach_helper((int)(this + 0x24));
    }
    iVar1 = *(int *)(*(int *)(this + 0x24) + 8) + iVar5;
    iVar5 = iVar5 + 1;
    piVar3 = *(int **)(*(int *)(this + 0x24) + iVar1 * 4 + 0x10);
    pcVar4 = (code *)*piVar3;
    iVar1 = piVar3[1] >> 1;
    if (piVar3[1] << 0x1f < 0) {
      pcVar4 = *(code **)(pcVar4 + *(int *)(piVar3[2] + iVar1));
    }
    (*pcVar4)(piVar3[2] + iVar1);
  }
  return;
}
