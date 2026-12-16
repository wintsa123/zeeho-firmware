// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b27888、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b27896
// 地址：0x41b27896
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b27896(int *param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;

  iVar5 = *param_1;
  iVar3 = *(int *)(iVar5 + 8);
  if (0 < *(int *)(iVar5 + 0xc) - iVar3) {
    iVar6 = iVar5 + 0x10;
    puVar7 = (undefined4 *)(iVar6 + iVar3 * 4);
    do {
      puVar8 = puVar7;
      if ((undefined4 *)(iVar6 + *(int *)(iVar5 + 0xc) * 4) == puVar8) {
        return 0;
      }
      iVar9 = *param_2;
      puVar7 = puVar8 + 1;
    } while ((*(int *)*puVar8 != iVar9) || (iVar10 = param_2[1], ((int *)*puVar8)[1] != iVar10));
    iVar3 = (int)puVar8 - (iVar6 + iVar3 * 4);
    if (iVar3 != -4) {
      FUN_41b27888(param_1);
      iVar5 = *param_1;
      iVar4 = iVar5 + 0x10;
      iVar6 = *(int *)(iVar5 + 0xc);
      iVar3 = *(int *)(iVar5 + 8) + (iVar3 >> 2);
      pvVar1 = *(void **)(iVar4 + iVar3 * 4);
      puVar7 = (undefined4 *)(iVar4 + iVar3 * 4);
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      puVar8 = puVar7;
      while (puVar7 = puVar7 + 1, puVar7 != (undefined4 *)(iVar4 + iVar6 * 4)) {
        piVar2 = (int *)*puVar7;
        if ((iVar9 == *piVar2) && (iVar10 == piVar2[1])) {
          operator_delete(piVar2);
        }
        else {
          *puVar8 = *puVar7;
          puVar8 = puVar8 + 1;
        }
      }
      iVar3 = (int)puVar7 - (int)puVar8 >> 2;
      *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) - iVar3;
      return iVar3;
    }
  }
  return 0;
}
