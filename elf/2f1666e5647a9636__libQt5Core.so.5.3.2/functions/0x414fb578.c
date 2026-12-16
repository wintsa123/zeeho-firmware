// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f95ec、QArrayData::allocate、qBadAlloc、FUN_414d5546、QArrayData::deallocate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414fb578
// 地址：0x414fb578
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414fb578(int *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  if (param_3 == 0) {
    puVar6 = QArrayData::shared_null;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    if (((*(uint *)((int)puVar6 + 8) & 0x7fffffff) == param_3) && (*(uint *)puVar6 < 2)) {
      uVar3 = *(uint *)((int)puVar6 + 4);
      if ((int)uVar3 < (int)param_2) {
        FUN_414f95ec(*(uint *)((int)puVar6 + 0xc) + uVar3 * 0x20 + (int)puVar6,
                     *(uint *)((int)puVar6 + 0xc) + param_2 * 0x20 + (int)puVar6,param_3,uVar3,
                     param_1,param_2,param_3);
      }
      *(uint *)((int)puVar6 + 4) = param_2;
    }
    else {
      puVar6 = (undefined1 *)QArrayData::allocate(0x20,4);
      if ((uint *)puVar6 == (uint *)0x0) {
        qBadAlloc();
      }
      iVar7 = *param_1;
      *(uint *)((int)puVar6 + 4) = param_2;
      uVar9 = *(uint *)(iVar7 + 4);
      puVar11 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc));
      uVar3 = uVar9;
      if ((int)param_2 <= (int)uVar9) {
        uVar3 = param_2;
      }
      puVar8 = (undefined4 *)(iVar7 + *(int *)(iVar7 + 0xc) + uVar3 * 0x20);
      uVar3 = *(uint *)((int)puVar6 + 0xc);
      puVar4 = (undefined4 *)((int)puVar6 + uVar3);
      puVar10 = puVar4;
      for (puVar12 = puVar11; puVar8 != puVar12; puVar12 = puVar12 + 8) {
        uVar1 = puVar12[1];
        uVar2 = puVar12[2];
        uVar5 = puVar12[3];
        *puVar10 = *puVar12;
        puVar10[1] = uVar1;
        puVar10[2] = uVar2;
        puVar10[3] = uVar5;
        uVar1 = puVar12[5];
        uVar2 = puVar12[6];
        uVar5 = puVar12[7];
        puVar10[4] = puVar12[4];
        puVar10[5] = uVar1;
        puVar10[6] = uVar2;
        puVar10[7] = uVar5;
        puVar10 = puVar10 + 8;
      }
      if ((int)uVar9 < (int)param_2) {
        FUN_414f95ec((int)puVar4 + ((int)puVar8 - (int)puVar11),uVar3 + param_2 * 0x20 + (int)puVar6
                    );
      }
      *(byte *)((int)puVar6 + 0xb) =
           *(byte *)((int)puVar6 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
    }
  }
  if ((uint *)puVar6 != (uint *)*param_1) {
    iVar7 = FUN_414d5546();
    if (iVar7 == 0) {
      QArrayData::deallocate((QArrayData *)*param_1,0x20,4);
    }
    *param_1 = (int)puVar6;
  }
  return;
}
