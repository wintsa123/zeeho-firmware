// 功能：执行 DashTheme04 回调列表：遍历 +0x1e8 的 QList<CCallbacllAdapter<DashTheme04,void>>，按节点保存的函数指针与 adjustor 偏移逐个调用回调。
// 名称：CallNewList
// 地址：0x16a578
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::CallNewList() */

void __thiscall DashTheme04::CallNewList(DashTheme04 *this)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = 0;
  while (puVar2 = *(uint **)(this + 0x1e8), iVar5 < (int)(puVar2[3] - puVar2[2])) {
    if (1 < *puVar2) {
      QList<CCallbacllAdapter<DashTheme04,void>>::detach_helper((int)(this + 0x1e8));
    }
    iVar1 = *(int *)(*(int *)(this + 0x1e8) + 8) + iVar5;
    iVar5 = iVar5 + 1;
    piVar3 = *(int **)(*(int *)(this + 0x1e8) + iVar1 * 4 + 0x10);
    pcVar4 = (code *)*piVar3;
    iVar1 = piVar3[1] >> 1;
    if (piVar3[1] << 0x1f < 0) {
      pcVar4 = *(code **)(pcVar4 + *(int *)(piVar3[2] + iVar1));
    }
    (*pcVar4)(piVar3[2] + iVar1);
  }
  return;
}
