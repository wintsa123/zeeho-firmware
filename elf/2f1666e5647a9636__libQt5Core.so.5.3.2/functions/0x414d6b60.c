// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6b54、FUN_414d5954、QVariant::QVariant、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d6b60
// 地址：0x414d6b60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414d6b60(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;

  piVar5 = (int *)*param_2;
  if (*piVar5 == 0) {
    if (*(char *)((int)piVar5 + 0xb) < '\0') {
      iVar2 = FUN_414d6b54(piVar5[2] & 0x7fffffff);
      *param_1 = iVar2;
      *(byte *)(iVar2 + 0xb) = *(byte *)(iVar2 + 0xb) | 0x80;
    }
    else {
      iVar2 = FUN_414d6b54(piVar5[1]);
      *param_1 = iVar2;
    }
    iVar2 = *param_1;
    if ((*(uint *)(iVar2 + 8) & 0x7fffffff) != 0) {
      iVar3 = *param_2;
      iVar7 = *(int *)(iVar3 + 0xc);
      puVar4 = (undefined4 *)FUN_414d5954();
      puVar6 = (undefined4 *)(iVar2 + *(int *)(iVar2 + 0xc));
      for (puVar8 = (undefined4 *)(iVar7 + iVar3); puVar4 != puVar8; puVar8 = puVar8 + 6) {
        *puVar6 = *puVar8;
        QVariant::QVariant((QVariant *)(puVar6 + 2),(QVariant *)(puVar8 + 2));
        puVar6 = puVar6 + 6;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (*piVar5 != -1) {
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    *param_1 = *param_2;
  }
  return param_1;
}
