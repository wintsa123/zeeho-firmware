// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000f17bc、LAB_000f17fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000f1760
// 地址：0xf1760
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000f1760(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar11;
  uint *puVar10;
  uint *puVar12;
  bool bVar13;

  if (param_2 < 2) {
    return;
  }
  uVar9 = 1;
  puVar10 = param_1 + 2;
  do {
    puVar11 = puVar10 + 2;
    uVar5 = *puVar10;
    uVar7 = puVar10[1];
    uVar2 = uVar9;
    do {
      iVar1 = uVar2 * 2;
      uVar2 = uVar2 - 1 >> 1;
      puVar10 = param_1 + uVar2 * 2;
      uVar3 = puVar10[1];
      bVar13 = uVar7 <= uVar3;
      if (uVar3 == uVar7) {
        bVar13 = uVar5 <= *puVar10;
      }
      if (bVar13) break;
      param_1[iVar1] = *puVar10;
      (param_1 + iVar1)[1] = uVar3;
      *puVar10 = uVar5;
      puVar10[1] = uVar7;
    } while (uVar2 != 0);
    uVar9 = uVar9 + 1;
    puVar10 = puVar11;
  } while (param_1 + param_2 * 2 != puVar11);
  uVar9 = param_2 - 1;
  puVar10 = param_1 + param_2 * 2;
  do {
    uVar5 = *param_1;
    uVar7 = param_1[1];
    uVar2 = 0;
    puVar11 = puVar10 + -2;
    uVar3 = puVar10[-1];
    *param_1 = *puVar11;
    param_1[1] = uVar3;
    *puVar11 = uVar5;
    puVar10[-1] = uVar7;
LAB_000f17bc:
    do {
      uVar7 = uVar2 * 2 + 1;
      uVar5 = uVar2 * 2 + 2;
      if (uVar7 < uVar9) {
        puVar12 = param_1 + uVar7 * 2;
        puVar10 = param_1 + uVar2 * 2;
        uVar3 = *puVar12;
        uVar4 = puVar12[1];
        uVar6 = *puVar10;
        uVar8 = puVar10[1];
        bVar13 = uVar4 <= uVar8;
        if (uVar8 == uVar4) {
          bVar13 = uVar3 <= uVar6;
        }
        if (bVar13) goto LAB_000f17fc;
        if (uVar9 <= uVar5) {
          if (uVar7 == uVar2) break;
          *puVar10 = uVar3;
          puVar10[1] = uVar4;
          *puVar12 = uVar6;
          puVar12[1] = uVar8;
          uVar2 = uVar7;
          goto LAB_000f17bc;
        }
        uVar6 = (param_1 + (uVar2 + 1) * 4)[1];
        bVar13 = uVar6 <= uVar4;
        if (uVar4 == uVar6) {
          bVar13 = param_1[(uVar2 + 1) * 4] <= uVar3;
        }
        if (bVar13) {
          uVar5 = uVar7;
        }
      }
      else {
LAB_000f17fc:
        if (uVar9 <= uVar5) break;
        uVar3 = (param_1 + (uVar2 + 1) * 4)[1];
        uVar7 = (param_1 + uVar2 * 2)[1];
        bVar13 = uVar3 <= uVar7;
        if (uVar7 == uVar3) {
          bVar13 = param_1[(uVar2 + 1) * 4] <= param_1[uVar2 * 2];
        }
        if (bVar13) break;
      }
      if (uVar5 == uVar2) break;
      puVar10 = param_1 + uVar2 * 2;
      puVar12 = param_1 + uVar5 * 2;
      uVar2 = *puVar10;
      uVar7 = puVar10[1];
      uVar3 = puVar12[1];
      *puVar10 = *puVar12;
      puVar10[1] = uVar3;
      *puVar12 = uVar2;
      puVar12[1] = uVar7;
      uVar2 = uVar5;
    } while (uVar5 < uVar9);
    uVar9 = uVar9 - 1;
    puVar10 = puVar11;
    if (uVar9 == 0) {
      return;
    }
  } while( true );
}
