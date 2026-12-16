// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415c77d0、FUN_415c7820、QHashData::freeNode、QHashData::hasShrunk，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c78cc
// 地址：0x415c78cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415c78cc(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  QHashData *pQVar4;
  bool bVar5;

  iVar3 = 0;
  if (*(int *)(*param_1 + 0xc) != 0) {
    FUN_415c77d0();
    iVar3 = *(int *)(*param_1 + 0xc);
    piVar1 = (int *)FUN_415c7820(param_1,param_2,0);
    if (*piVar1 != *param_1) {
      do {
        puVar2 = (undefined4 *)*piVar1;
        pQVar4 = (QHashData *)*puVar2;
        if (pQVar4 == (QHashData *)*param_1) {
          bVar5 = false;
        }
        else {
          bVar5 = *(int *)(pQVar4 + 8) == puVar2[2];
        }
        QHashData::freeNode((QHashData *)*param_1,puVar2);
        *piVar1 = (int)pQVar4;
        pQVar4 = (QHashData *)*param_1;
        *(int *)(pQVar4 + 0xc) = *(int *)(pQVar4 + 0xc) + -1;
      } while (bVar5);
      QHashData::hasShrunk(pQVar4);
    }
    iVar3 = iVar3 - *(int *)(*param_1 + 0xc);
  }
  return iVar3;
}
