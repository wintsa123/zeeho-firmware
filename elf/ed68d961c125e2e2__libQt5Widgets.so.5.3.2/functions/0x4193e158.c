// 功能：QTreeViewPrivate：移除 ViewItems。
// 名称：removeViewItems
// 地址：0x4193e158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::removeViewItems(int, int) */

void __thiscall QTreeViewPrivate::removeViewItems(QTreeViewPrivate *this,int param_1,int param_2)

{
  void *__dest;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 * 0x1c;
  if ((iVar4 != (param_1 + param_2) * 0x1c) &&
     ((*(uint *)(*(int *)(this + 0x2e4) + 8) & 0x7fffffff) != 0)) {
    iVar2 = param_2 * 0x1c >> 2;
    FUN_41943000(this + 0x2e4);
    iVar1 = *(int *)(this + 0x2e4);
    __dest = (void *)(*(int *)(iVar1 + 0xc) + iVar4 + iVar1);
    memmove(__dest,(void *)((int)__dest + param_2 * 0x1c),
            (*(int *)(iVar1 + 4) + iVar2 * 0x49249249 + (iVar4 >> 2) * 0x49249249) * 0x1c);
    *(int *)(*(int *)(this + 0x2e4) + 4) = *(int *)(*(int *)(this + 0x2e4) + 4) + iVar2 * 0x49249249
    ;
  }
  FUN_41943000(this + 0x2e4);
  iVar3 = *(int *)(this + 0x2e4);
  iVar1 = *(int *)(iVar3 + 4);
  iVar2 = param_1;
  iVar4 = iVar3 + iVar4 + *(int *)(iVar3 + 0xc);
  while (iVar3 = iVar4, iVar2 < iVar1) {
    iVar2 = iVar2 + 1;
    iVar4 = iVar3 + 0x1c;
    if (param_1 <= *(int *)(iVar3 + 0x10)) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - param_2;
    }
  }
  return;
}
