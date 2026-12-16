// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_0002e05a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008c7e0
// 地址：0x8c7e0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c7e0(int *param_1,int *param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;

  if (*param_3 == 0) {
    FUN_0002e2f2(param_1,0);
  }
  else {
    if (param_2 != param_1) {
      piVar1 = param_1;
      if (param_1[2] < param_2[1]) {
        piVar1 = (int *)FUN_0002e05a(param_1,param_2[1]);
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      for (local_c = 0; local_c < param_2[1]; local_c = local_c + 1) {
        *(undefined4 *)(local_c * 4 + *param_1) = *(undefined4 *)(*param_2 + local_c * 4);
      }
      param_1[1] = param_2[1];
    }
    puVar4 = (uint *)*param_1;
    uVar5 = *param_3;
    uVar2 = uVar5 + 0x1f;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5;
    }
    iVar6 = (int)uVar2 >> 5;
    local_c = param_1[1] + -1;
    while (iVar6 < local_c) {
      uVar2 = puVar4[local_c];
      if (puVar4[local_c] == 0) {
        local_c = local_c + -1;
      }
      else {
        puVar4[local_c] = 0;
        for (local_10 = 1; param_3[local_10] != 0; local_10 = local_10 + 1) {
          uVar7 = *param_3 - param_3[local_10];
          uVar5 = uVar7 & 0x1f;
          if (-1 < (int)-uVar7) {
            uVar5 = -(-uVar7 & 0x1f);
          }
          uVar3 = uVar7 + 0x1f;
          if (-1 < (int)uVar7) {
            uVar3 = uVar7;
          }
          iVar8 = (int)uVar3 >> 5;
          puVar4[local_c - iVar8] = uVar2 >> (uVar5 & 0xff) ^ puVar4[local_c - iVar8];
          if (uVar5 != 0) {
            puVar4[(local_c - iVar8) + 0x3fffffff] =
                 uVar2 << (0x20 - uVar5 & 0xff) ^ puVar4[(local_c - iVar8) + 0x3fffffff];
          }
        }
        uVar5 = -*param_3;
        uVar7 = *param_3 & 0x1f;
        if (-1 < (int)uVar5) {
          uVar7 = -(uVar5 & 0x1f);
        }
        puVar4[local_c - iVar6] = uVar2 >> (uVar7 & 0xff) ^ puVar4[local_c - iVar6];
        if (uVar7 != 0) {
          puVar4[(local_c - iVar6) + 0x3fffffff] =
               uVar2 << (0x20 - uVar7 & 0xff) ^ puVar4[(local_c - iVar6) + 0x3fffffff];
        }
      }
    }
    while (local_c == iVar6) {
      uVar2 = -*param_3;
      uVar5 = *param_3 & 0x1f;
      if (-1 < (int)uVar2) {
        uVar5 = -(uVar2 & 0x1f);
      }
      uVar2 = puVar4[iVar6] >> (uVar5 & 0xff);
      if (uVar2 == 0) break;
      if (uVar5 == 0) {
        puVar4[iVar6] = 0;
      }
      else {
        puVar4[iVar6] = (puVar4[iVar6] << (0x20 - uVar5 & 0xff)) >> (0x20 - uVar5 & 0xff);
      }
      *puVar4 = *puVar4 ^ uVar2;
      for (local_10 = 1; param_3[local_10] != 0; local_10 = local_10 + 1) {
        uVar7 = param_3[local_10];
        uVar5 = uVar7 + 0x1f;
        if (-1 < (int)uVar7) {
          uVar5 = uVar7;
        }
        iVar8 = (int)uVar5 >> 5;
        uVar5 = -param_3[local_10];
        uVar7 = param_3[local_10] & 0x1f;
        if (-1 < (int)uVar5) {
          uVar7 = -(uVar5 & 0x1f);
        }
        puVar4[iVar8] = uVar2 << (uVar7 & 0xff) ^ puVar4[iVar8];
        uVar5 = uVar2 >> (0x20 - uVar7 & 0xff);
        if ((uVar7 != 0) && (uVar5 != 0)) {
          puVar4[iVar8 + 1] = uVar5 ^ puVar4[iVar8 + 1];
        }
      }
    }
    local_18 = param_1[1];
    if (0 < local_18) {
      local_14 = (int *)((local_18 + 0x3fffffff) * 4 + *param_1);
      while ((0 < local_18 && (*local_14 == 0))) {
        local_18 = local_18 + -1;
        local_14 = local_14 + -1;
      }
      param_1[1] = local_18;
    }
  }
  return 1;
}
