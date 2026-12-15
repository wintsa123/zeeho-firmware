// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB_41da304a、LAB_41da2f90，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da2f60
// 地址：0x41da2f60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41da2f60(uint param_1,uint param_2,char *param_3,byte *param_4)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  uint local_34;

  if (param_4 != (byte *)0x0) {
    sVar2 = strlen(param_3);
    if (param_2 <= param_1) {
      local_34 = param_2;
LAB_41da304a:
      if (local_34 < param_1) {
        local_34 = param_1;
      }
      return local_34;
    }
    uVar9 = param_2 - 1;
    uVar10 = param_1 - 1;
    if (param_1 <= uVar9) {
LAB_41da2f90:
      cVar1 = *param_3;
      pcVar12 = (char *)(param_2 + (sVar2 - 1));
      do {
        pcVar12 = pcVar12 + -1;
        if (*pcVar12 == cVar1) {
          cVar6 = param_3[1];
          if (cVar6 == '\0') goto LAB_41da2fc0;
          pcVar4 = param_3 + 1;
          pcVar3 = pcVar12;
          while (pcVar3 = pcVar3 + -1, *pcVar3 == cVar6) {
            pcVar4 = pcVar4 + 1;
            cVar6 = *pcVar4;
            if (cVar6 == '\0') goto LAB_41da2fc0;
          }
        }
        uVar9 = uVar9 - 1;
        if (uVar9 == uVar10) {
          return param_2;
        }
      } while( true );
    }
  }
  return param_2;
LAB_41da2fc0:
  if (uVar9 < param_1) {
    return param_2;
  }
  uVar5 = param_2 - uVar9;
  uVar7 = *param_4 + 1;
  if (uVar5 == uVar7) {
    uVar9 = uVar9 - 1;
    pbVar11 = param_4;
    uVar5 = uVar9;
    do {
      uVar8 = (uint)pbVar11[1];
      uVar7 = uVar5;
      if (uVar8 == 0) {
        uVar8 = (uint)*pbVar11;
        if (uVar8 == 0xff) goto LAB_41da3066;
LAB_41da3014:
        if (uVar5 < param_1) {
          return param_2;
        }
        while (cVar1 != '\0') {
          pcVar12 = (char *)(uVar7 + sVar2);
          pcVar3 = param_3;
          cVar6 = cVar1;
          while (pcVar12 = pcVar12 + -1, *pcVar12 == cVar6) {
            pcVar3 = pcVar3 + 1;
            cVar6 = *pcVar3;
            if (cVar6 == '\0') goto LAB_41da3096;
          }
          uVar7 = uVar7 - 1;
          if (uVar7 == uVar10) {
            uVar5 = uVar5 - uVar10;
            goto LAB_41da3040;
          }
        }
LAB_41da3096:
        uVar5 = uVar5 - uVar7;
        if (uVar7 < param_1) {
LAB_41da3040:
          if ((int)uVar5 <= (int)uVar8) {
            return param_2;
          }
          goto joined_r0x41da3048;
        }
        if (uVar5 != uVar8) goto joined_r0x41da3048;
      }
      else {
        pbVar11 = pbVar11 + 1;
        if (uVar8 != 0xff) goto LAB_41da3014;
LAB_41da3066:
        if (uVar5 < param_1) {
          return param_2;
        }
        while (cVar1 != '\0') {
          pcVar12 = (char *)(uVar7 + sVar2);
          pcVar3 = param_3;
          cVar6 = cVar1;
          while (pcVar12 = pcVar12 + -1, *pcVar12 == cVar6) {
            pcVar3 = pcVar3 + 1;
            cVar6 = *pcVar3;
            if (cVar6 == '\0') goto LAB_41da3090;
          }
          uVar7 = uVar7 - 1;
          if (uVar7 == uVar10) {
            return param_2;
          }
        }
LAB_41da3090:
        if (uVar7 < param_1) {
          return param_2;
        }
      }
      uVar5 = uVar7 - 1;
    } while( true );
  }
  uVar8 = uVar7;
  if ((int)uVar7 < (int)uVar5) {
    uVar8 = uVar9 + uVar7;
  }
  if ((int)uVar5 < (int)uVar7) {
    local_34 = uVar9;
  }
  uVar9 = local_34;
  if ((int)uVar7 < (int)uVar5) {
    uVar9 = uVar8;
  }
joined_r0x41da3048:
  param_2 = uVar9;
  local_34 = param_2;
  if (param_2 <= param_1) goto LAB_41da304a;
  uVar9 = param_2 - 1;
  if (uVar9 < param_1) {
    return param_2;
  }
  goto LAB_41da2f90;
}
