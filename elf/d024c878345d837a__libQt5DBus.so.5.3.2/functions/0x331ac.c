// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032a1e、FUN_00033766、FUN_00033174，操作全局量 LAB_000331bc、LAB_0003327a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000331ac
// 地址：0x331ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000331ac(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;

  puVar9 = param_1 + 2;
LAB_000331bc:
  iVar10 = (int)param_2 - (int)param_1;
  if (0x80 < iVar10) {
    puVar7 = param_2 + -2;
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      puVar11 = param_1 + (iVar10 >> 4) * 2;
      iVar5 = FUN_00032a1e(puVar9,puVar11);
      if (iVar5 == 0) {
        iVar5 = FUN_00032a1e(puVar9,puVar7);
        if (iVar5 != 0) {
          uVar3 = *param_1;
          uVar4 = param_1[1];
          goto LAB_0003327a;
        }
        iVar5 = FUN_00032a1e(puVar11,puVar7);
        uVar3 = *param_1;
        uVar4 = param_1[1];
        if (iVar5 != 0) goto LAB_00033260;
      }
      else {
        iVar5 = FUN_00032a1e(puVar11,puVar7);
        if (iVar5 == 0) {
          iVar10 = FUN_00032a1e(puVar9,puVar7);
          uVar3 = *param_1;
          uVar4 = param_1[1];
          if (iVar10 != 0) {
LAB_00033260:
            uVar1 = param_2[-1];
            *param_1 = *puVar7;
            param_1[1] = uVar1;
            param_2[-2] = uVar3;
            param_2[-1] = uVar4;
            goto LAB_00033286;
          }
LAB_0003327a:
          uVar1 = *puVar9;
          uVar2 = param_1[3];
          param_1[2] = uVar3;
          param_1[3] = uVar4;
          *param_1 = uVar1;
          param_1[1] = uVar2;
          goto LAB_00033286;
        }
        uVar3 = *param_1;
        uVar4 = param_1[1];
      }
      uVar1 = puVar11[1];
      *param_1 = *puVar11;
      param_1[1] = uVar1;
      param_1[(iVar10 >> 4) * 2] = uVar3;
      puVar11[1] = uVar4;
LAB_00033286:
      puVar11 = param_1 + 4;
      puVar7 = param_2;
      do {
        puVar8 = puVar11 + -2;
        iVar10 = FUN_00032a1e(puVar8,param_1);
        if (iVar10 == 0) {
          do {
            puVar6 = puVar7;
            puVar7 = puVar6 + -2;
            iVar10 = FUN_00032a1e(param_1,puVar7);
          } while (iVar10 != 0);
          if (puVar7 <= puVar8) goto code_r0x000332ac;
          uVar4 = puVar11[-2];
          uVar1 = puVar11[-1];
          uVar3 = puVar6[-1];
          *puVar8 = *puVar7;
          puVar11[-1] = uVar3;
          *puVar7 = uVar4;
          puVar6[-1] = uVar1;
        }
        puVar11 = puVar11 + 2;
      } while( true );
    }
    for (iVar5 = (iVar10 >> 3) + -2 >> 1;
        FUN_00033766(param_1,iVar5,iVar10 >> 3,param_1[iVar5 * 2],(param_1 + iVar5 * 2)[1],0),
        iVar5 != 0; iVar5 = iVar5 + -1) {
    }
    do {
      param_2 = param_2 + -2;
      FUN_00033174(param_1,param_2,param_2);
    } while (8 < (int)param_2 - (int)param_1);
  }
  return;
code_r0x000332ac:
  FUN_000331ac(puVar8,param_2,param_3);
  param_2 = puVar8;
  goto LAB_000331bc;
}
