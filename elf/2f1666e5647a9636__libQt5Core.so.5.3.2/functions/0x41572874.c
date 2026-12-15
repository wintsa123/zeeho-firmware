// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历。
// 名称：FUN_41572874
// 地址：0x41572874
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41572874(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  piVar2 = *(int **)*param_1;
  if ((*piVar2 == 0) && (piVar2 != (int *)QListData::shared_null)) {
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar4 = iVar3 == 0;
      if (bVar4) {
        bVar1 = (bool)hasExclusiveAccess(piVar2);
        iVar3 = 1;
        if (bVar1) {
          iVar3 = 0;
          *piVar2 = 1;
        }
      }
    } while (bVar4 && iVar3 == 1);
  }
  return;
}
