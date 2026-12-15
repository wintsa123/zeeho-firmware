// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QArrayData::allocate、qBadAlloc、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415ae7f4
// 地址：0x415ae7f4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae7f4(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;

  if (param_3 == 0) {
    puVar5 = QArrayData::shared_null;
  }
  else {
    puVar5 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar5 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar5 < 2)) {
      if ((int)*(uint *)((int)puVar5 + 4) < (int)param_2) {
        uVar3 = *(uint *)((int)puVar5 + 0xc);
        for (puVar7 = (undefined4 *)(uVar3 + *(uint *)((int)puVar5 + 4) * 8 + (int)puVar5);
            (undefined4 *)(uVar3 + param_2 * 8 + (int)puVar5) != puVar7; puVar7 = puVar7 + 2) {
          *puVar7 = 0;
          puVar7[1] = 0;
        }
      }
      *(uint *)((int)puVar5 + 4) = param_2;
    }
    else {
      puVar5 = (undefined1 *)QArrayData::allocate(8,4);
      if ((uint *)puVar5 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar6 = *param_1;
      *(uint *)((int)puVar5 + 4) = param_2;
      uVar10 = *(uint *)(iVar6 + 4);
      puVar7 = (undefined4 *)(iVar6 + *(int *)(iVar6 + 0xc));
      uVar3 = uVar10;
      if ((int)param_2 <= (int)uVar10) {
        uVar3 = param_2;
      }
      uVar11 = *(uint *)((int)puVar5 + 0xc);
      puVar4 = (undefined4 *)(*(int *)(iVar6 + 0xc) + uVar3 * 8 + iVar6);
      puVar2 = (undefined4 *)((int)puVar5 + uVar11);
      puVar9 = puVar2;
      for (puVar8 = puVar7; puVar4 != puVar8; puVar8 = puVar8 + 2) {
        uVar1 = *puVar8;
        puVar9[1] = puVar8[1];
        *puVar9 = uVar1;
        puVar9 = puVar9 + 2;
      }
      puVar2 = (undefined4 *)(((int)puVar4 - (int)puVar7) + (int)puVar2);
      if ((int)uVar10 < (int)param_2) {
        for (; puVar2 != (undefined4 *)(uVar11 + param_2 * 8 + (int)puVar5); puVar2 = puVar2 + 2) {
          *puVar2 = 0;
          puVar2[1] = 0;
        }
      }
      *(byte *)((int)puVar5 + 0xb) =
           *(byte *)((int)puVar5 + 0xb) & 0x7f | *(byte *)(iVar6 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar5 != (uint *)*param_1) {
    iVar6 = FUN_414d5546();
    if (iVar6 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,8,4);
    }
    *param_1 = (int)puVar5;
  }
  return;
}
