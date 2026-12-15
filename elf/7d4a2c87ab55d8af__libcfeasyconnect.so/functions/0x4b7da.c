// 功能：BoardBottomBar::CallNewList：遍历底栏回调适配器列表，逐个通过成员函数指针调用回调（成员指针带虚函数调整时从对象虚表取函数）。
// 名称：CallNewList
// 地址：0x4b7da
// 组件：libcfeasyconnect.so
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
