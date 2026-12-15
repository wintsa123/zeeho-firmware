// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a615c、FUN_000a5d08、FUN_000a5ee8、FUN_000a63f0，使用字符串 ".debug_info"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a68a0
// 地址：0xa68a0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000a68a0(int param_1,int *param_2,int *param_3,uint *param_4,code *param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  int local_58 [2];
  int local_50 [2];
  char *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar2 = *param_3;
  if (iVar2 == 6) {
    uVar4 = *param_4;
    uVar7 = 0;
    uVar5 = *(uint *)(param_1 + 0x18);
    do {
      while( true ) {
        uVar3 = uVar5 + uVar7 >> 1;
        if (uVar5 <= uVar7) {
          return 0;
        }
        param_2 = *(int **)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        uVar6 = param_2[3];
        if (uVar6 <= uVar4) break;
        uVar5 = uVar3;
      }
      uVar7 = uVar3 + 1;
    } while ((uint)param_2[4] <= uVar4);
    uVar5 = uVar4 - uVar6;
    uVar4 = param_4[1] - (uint)(uVar4 < uVar6);
  }
  else if (iVar2 == 5 || iVar2 == 2) {
    uVar5 = *param_4;
    uVar4 = param_4[1];
  }
  else {
    uVar5 = 0;
    if (iVar2 != 7) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 4);
    uVar7 = *param_4;
    uVar4 = *(uint *)(param_1 + 0x18);
    do {
      while( true ) {
        uVar3 = uVar4 + uVar5 >> 1;
        if (uVar4 <= uVar5) {
          return 0;
        }
        param_2 = *(int **)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        uVar6 = param_2[3];
        if (uVar6 <= uVar7) break;
        uVar4 = uVar3;
      }
      uVar5 = uVar3 + 1;
    } while ((uint)param_2[4] <= uVar7);
    uVar5 = uVar7 - uVar6;
    uVar4 = param_4[1] - (uint)(uVar7 < uVar6);
  }
  uVar7 = param_2[2];
  if (uVar4 != 0 || uVar7 <= uVar5) {
    uVar3 = uVar5 - uVar7;
    if (uVar4 == uVar5 < uVar7 && uVar3 < (uint)param_2[1]) {
      local_44 = *(undefined4 *)(param_1 + 0x1c);
      local_38 = *(undefined4 *)(param_1 + 0x3c);
      local_3c = param_2[1] - uVar3;
      uVar5 = 0;
      local_34 = param_5;
      local_48 = ".debug_info";
      local_30 = param_6;
      local_40 = *param_2 + uVar3;
      local_2c = 0;
      lVar9 = FUN_000a615c(&local_48);
      if (lVar9 == 0) {
        FUN_000a5d08(&local_48,"invalid abstract origin or specification");
        return 0;
      }
      iVar2 = FUN_000a5ee8(param_2[0xd],param_2[0xe],(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),
                           param_5,param_6);
      if (iVar2 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        if (*(int *)(iVar2 + 0x10) != 0) {
          iVar8 = 0;
          do {
            iVar1 = FUN_000a63f0(*(undefined4 *)(*(int *)(iVar2 + 0x14) + uVar5 * 8 + 4),&local_48,
                                 param_2[6],param_2[5],param_2[7],*(undefined4 *)(param_1 + 0x34),
                                 *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 4),
                                 local_58);
            if (iVar1 == 0) {
              return 0;
            }
            uVar4 = *(uint *)(*(int *)(iVar2 + 0x14) + uVar5 * 8);
            if (uVar4 == 0x47) {
              if ((*(int *)(uVar5 * 8 + *(int *)(iVar2 + 0x14) + 4) != 0x20) &&
                 (iVar1 = FUN_000a68a0(param_1,param_2,local_58,local_50,param_5,param_6),
                 iVar1 != 0)) {
                iVar8 = iVar1;
              }
            }
            else if (uVar4 < 0x48) {
              if (((uVar4 == 3) && (iVar8 == 0)) && (local_58[0] == 4)) {
                iVar8 = local_50[0];
              }
            }
            else if (((uVar4 == 0x6e) || (uVar4 == 0x2007)) && (local_58[0] == 4)) {
              return local_50[0];
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(iVar2 + 0x10));
        }
      }
      return iVar8;
    }
  }
  (*param_5)(param_6,"abstract origin or specification out of range");
  return 0;
}
