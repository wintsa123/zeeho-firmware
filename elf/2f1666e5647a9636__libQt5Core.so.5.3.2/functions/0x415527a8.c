// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_415527a8
// 地址：0x415527a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415527a8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  QString *pQVar5;

  iVar1 = *param_1;
  iVar2 = *param_2;
  iVar4 = *(int *)(iVar1 + 8);
  if (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) == *(int *)(iVar1 + 0xc) - iVar4) {
    if (iVar1 == iVar2) {
      return 1;
    }
    pQVar5 = (QString *)(iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4);
    pQVar3 = (QString *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
    do {
      if (pQVar5 == (QString *)(iVar1 + 0x10 + iVar4 * 4)) {
        return 1;
      }
      pQVar5 = pQVar5 + -4;
      pQVar3 = pQVar3 + -4;
      iVar2 = operator==(pQVar5,pQVar3);
    } while (iVar2 != 0);
  }
  return 0;
}
