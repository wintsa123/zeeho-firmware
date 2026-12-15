// 功能：QObject：移除 EventFilter。
// 名称：removeEventFilter
// 地址：0x415ad388
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::removeEventFilter(QObject*) */

void QObject::removeEventFilter(QObject *param_1)

{
  int in_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  QObject *local_28;
  int iStack_24;

  iVar5 = *(int *)(param_1 + 4);
  if (*(int *)(iVar5 + 0x1c) != 0) {
    iVar2 = 0;
    local_28 = param_1;
    iStack_24 = in_r1;
    while( true ) {
      iVar3 = *(int *)(iVar5 + 0x1c);
      iVar1 = *(int *)(iVar3 + 0x10);
      if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar2) break;
      iVar1 = FUN_414d7c6a(*(undefined4 *)(iVar1 + (*(int *)(iVar1 + 8) + iVar2) * 4 + 0x10));
      if (in_r1 == iVar1) {
        FUN_415aeed6(iVar3 + 0x10);
        piVar4 = *(int **)(*(int *)(iVar3 + 0x10) +
                           (*(int *)(*(int *)(iVar3 + 0x10) + 8) + iVar2) * 4 + 0x10);
        local_28 = (QObject *)0x0;
        iStack_24 = 0;
        if (*piVar4 != 0) {
          iVar1 = FUN_414d552c();
          if ((iVar1 == 0) && ((void *)*piVar4 != (void *)0x0)) {
            operator_delete((void *)*piVar4);
          }
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        FUN_414d5726(&local_28);
      }
      iVar2 = iVar2 + 1;
    }
  }
  return;
}
