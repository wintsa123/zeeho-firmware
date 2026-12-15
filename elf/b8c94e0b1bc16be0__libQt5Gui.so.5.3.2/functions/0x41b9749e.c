// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b98654、FUN_41b97466，操作全局量 LAB_41b974ae、LAB_41b97568，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9749e
// 地址：0x41b9749e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9749e(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;

LAB_41b974ae:
  iVar7 = (int)param_2 - (int)param_1;
  if (0x80 < iVar7) {
    if (param_3 != 0) {
      fVar11 = (float)param_1[3];
      uVar10 = *param_1;
      param_3 = param_3 + -1;
      puVar6 = param_1 + (iVar7 >> 4) * 2;
      uVar3 = param_1[1];
      fVar13 = (float)param_2[-1];
      fVar12 = (float)puVar6[1];
      if (fVar12 <= fVar11) {
        if (fVar11 < fVar13) goto LAB_41b97568;
        if (fVar12 < fVar13) goto LAB_41b9754c;
      }
      else if (fVar13 <= fVar12) {
        if (fVar11 < fVar13) {
LAB_41b9754c:
          uVar1 = param_2[-1];
          *param_1 = param_2[-2];
          param_1[1] = uVar1;
          param_2[-2] = uVar10;
          param_2[-1] = uVar3;
          goto LAB_41b97576;
        }
LAB_41b97568:
        uVar1 = param_1[2];
        uVar2 = param_1[3];
        param_1[2] = uVar10;
        param_1[3] = uVar3;
        *param_1 = uVar1;
        param_1[1] = uVar2;
        goto LAB_41b97576;
      }
      uVar1 = puVar6[1];
      *param_1 = *puVar6;
      param_1[1] = uVar1;
      param_1[(iVar7 >> 4) * 2] = uVar10;
      puVar6[1] = uVar3;
LAB_41b97576:
      puVar4 = param_1 + 4;
      puVar6 = param_2;
      do {
        fVar11 = (float)puVar4[-1];
        puVar9 = puVar4 + -2;
        if ((float)param_1[1] <= fVar11) {
          do {
            puVar5 = puVar6;
            puVar6 = puVar5 + -2;
          } while ((float)param_1[1] < (float)puVar5[-1]);
          if (puVar6 <= puVar9) goto code_r0x41b975a6;
          uVar3 = puVar5[-1];
          uVar10 = puVar4[-2];
          *puVar9 = *puVar6;
          puVar4[-1] = uVar3;
          puVar5[-1] = fVar11;
          *puVar6 = uVar10;
        }
        puVar4 = puVar4 + 2;
      } while( true );
    }
    for (iVar8 = (iVar7 >> 3) + -2 >> 1;
        FUN_41b98654(param_1,iVar8,iVar7 >> 3,param_1[iVar8 * 2],(param_1 + iVar8 * 2)[1],0),
        iVar8 != 0; iVar8 = iVar8 + -1) {
    }
    do {
      param_2 = param_2 + -2;
      FUN_41b97466(param_1,param_2,param_2);
    } while (8 < (int)param_2 - (int)param_1);
  }
  return;
code_r0x41b975a6:
  FUN_41b9749e(puVar9,param_2,param_3);
  param_2 = puVar9;
  goto LAB_41b974ae;
}
