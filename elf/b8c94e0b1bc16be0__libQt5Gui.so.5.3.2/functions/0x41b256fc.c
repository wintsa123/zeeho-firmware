// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b255a0、FUN_41b22de2、QVariant::~QVariant、QVariant::QVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b256fc
// 地址：0x41b256fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b256fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  iVar4 = *(int *)(param_1 + 4);
  iVar5 = 0;
  do {
    if (*(int *)(iVar4 + 4) <= iVar5) {
      return param_1;
    }
    iVar8 = *(int *)(iVar4 + 0xc);
    iVar9 = iVar5 * 0x18 + iVar8;
    iVar5 = iVar5 + 1;
    iVar3 = iVar4 + iVar9;
  } while (*(int *)(iVar4 + iVar9) != param_2);
  *(undefined1 *)(param_1 + 8) = 1;
  if (param_2 - 0x1fe0U < 0x2a) {
    *(undefined1 *)(param_1 + 9) = 1;
  }
  piVar2 = (int *)(param_1 + 4);
  iVar4 = iVar4 + iVar5 * 0x18 + iVar8;
  if (iVar4 != iVar3) {
    iVar5 = *piVar2;
    iVar8 = iVar3 - (*(int *)(iVar5 + 0xc) + iVar5);
    if ((*(uint *)(iVar5 + 8) & 0x7fffffff) != 0) {
      iVar4 = iVar4 - iVar3;
      FUN_41b255a0();
      puVar11 = (undefined4 *)(*piVar2 + *(int *)(*piVar2 + 0xc) + iVar8);
      puVar1 = (undefined4 *)FUN_41b22de2();
      puVar6 = (undefined4 *)((int)puVar11 + iVar4);
      puVar7 = puVar11;
      for (puVar10 = puVar6; puVar10 != puVar1; puVar10 = puVar10 + 6) {
        QVariant::~QVariant((QVariant *)(puVar7 + 2));
        *puVar7 = *puVar10;
        QVariant::QVariant((QVariant *)(puVar7 + 2),(QVariant *)(puVar10 + 2));
        puVar7 = puVar7 + 6;
      }
      puVar1 = (undefined4 *)FUN_41b22de2(*piVar2);
      puVar7 = puVar11 + (((uint)((int)puVar10 - (int)puVar6) >> 3) * 0xaaaaaab & 0x1fffffff) * 6;
      if (puVar11 + (((uint)((int)puVar10 - (int)puVar6) >> 3) * 0xaaaaaab & 0x1fffffff) * 6 <
          puVar1) {
        do {
          puVar10 = puVar7 + 6;
          QVariant::~QVariant((QVariant *)(puVar7 + 2));
          puVar7 = puVar10;
        } while (puVar1 != puVar10);
      }
      *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + (iVar4 >> 3) * 0x55555555;
    }
    iVar3 = *piVar2 + iVar8 + *(int *)(*piVar2 + 0xc);
  }
  return iVar3;
}
