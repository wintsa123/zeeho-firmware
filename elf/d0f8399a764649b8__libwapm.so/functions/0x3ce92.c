// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c048、FUN_0003c0f2，操作全局量 LAB_0003cea2、LAB_0003cf54，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ce92
// 地址：0x3ce92
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003ce92(uint *param_1,uint *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined4 uVar14;

  puVar5 = param_2;
  puVar13 = param_1;
  iVar7 = param_3;
  uVar14 = param_4;
LAB_0003cea2:
  iVar6 = (int)puVar5 - (int)param_1;
  if (0x80 < iVar6) {
    if (param_3 != 0) {
      iVar6 = iVar6 >> 4;
      uVar12 = param_1[2];
      uVar2 = puVar5[-2];
      param_3 = param_3 + -1;
      uVar1 = param_1[iVar6 * 2];
      puVar9 = param_1 + iVar6 * 2;
      uVar11 = *param_1;
      uVar3 = param_1[1];
      if (uVar12 < uVar1) {
        if (uVar2 <= uVar1) {
          if (uVar12 < uVar2) {
LAB_0003cf54:
            uVar1 = puVar5[-1];
            *param_1 = puVar5[-2];
            param_1[1] = uVar1;
            puVar5[-2] = uVar11;
            puVar5[-1] = uVar3;
            goto LAB_0003cf1e;
          }
LAB_0003cf66:
          uVar1 = param_1[2];
          uVar2 = param_1[3];
          param_1[2] = uVar11;
          param_1[3] = uVar3;
          *param_1 = uVar1;
          param_1[1] = uVar2;
          goto LAB_0003cf1e;
        }
      }
      else {
        if (uVar12 < uVar2) goto LAB_0003cf66;
        if (uVar1 < uVar2) goto LAB_0003cf54;
      }
      uVar1 = puVar9[1];
      *param_1 = *puVar9;
      param_1[1] = uVar1;
      param_1[iVar6 * 2] = uVar11;
      puVar9[1] = uVar3;
LAB_0003cf1e:
      puVar4 = param_1 + 4;
      puVar9 = puVar5;
      do {
        uVar1 = puVar4[-2];
        puVar10 = puVar4 + -2;
        if (*param_1 <= uVar1) {
          do {
            puVar8 = puVar9;
            puVar9 = puVar8 + -2;
          } while (*param_1 < puVar8[-2]);
          if (puVar9 <= puVar10) goto code_r0x0003cf40;
          uVar3 = puVar4[-1];
          uVar2 = puVar8[-1];
          *puVar10 = *puVar9;
          puVar4[-1] = uVar2;
          *puVar9 = uVar1;
          puVar8[-1] = uVar3;
        }
        puVar4 = puVar4 + 2;
      } while( true );
    }
    for (iVar7 = (iVar6 >> 3) + -2 >> 1;
        FUN_0003c048(param_1,iVar7,iVar6 >> 3,param_1[iVar7 * 2],(param_1 + iVar7 * 2)[1]),
        iVar7 != 0; iVar7 = iVar7 + -1) {
    }
    do {
      puVar5 = puVar5 + -2;
      FUN_0003c0f2(param_1,puVar5,puVar5);
    } while (8 < (int)puVar5 - (int)param_1);
  }
  return;
code_r0x0003cf40:
  FUN_0003ce92(puVar10,puVar5,param_3,param_4,puVar13,param_2,iVar7,uVar14);
  puVar5 = puVar10;
  goto LAB_0003cea2;
}
