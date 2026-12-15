// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e09ba、QListData::remove，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_414e0a04
// 地址：0x414e0a04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414e0a04(QListData *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)param_1;
  iVar2 = *(int *)(iVar4 + 8);
  iVar6 = *(int *)(iVar4 + 0xc) - iVar2;
  if (0 < iVar6) {
    iVar5 = iVar4 + 0x10;
    piVar1 = (int *)(iVar5 + iVar2 * 4);
    do {
      piVar3 = piVar1;
      if ((int *)(iVar5 + *(int *)(iVar4 + 0xc) * 4) == piVar3) {
        return 0;
      }
      piVar1 = piVar3 + 1;
    } while (*piVar3 != *param_2);
    iVar2 = (int)piVar3 - (iVar5 + iVar2 * 4);
    if (iVar2 != -4) {
      if ((-1 < iVar2) && (iVar2 >> 2 < iVar6)) {
        FUN_414e09ba(param_1);
        QListData::remove(param_1,iVar2 >> 2);
      }
      return 1;
    }
  }
  return 0;
}
