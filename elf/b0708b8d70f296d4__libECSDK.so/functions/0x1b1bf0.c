// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1a98、FUN_001b1b78，操作全局量 DAT_00000004、DAT_0000000c，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b1bf0
// 地址：0x1b1bf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001b1bf0(char *param_1,uint param_2,uint param_3,uint *param_4)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint local_2c [2];

  if (param_2 < 0xc) {
    param_1 = &DAT_00000004;
  }
  local_2c[0] = 0xc;
  if (0xb < param_2) {
    if (((param_1 == (char *)0x0) || (*param_1 != '\0')) || (param_1[1] != '\0')) {
      return &DAT_0000000c;
    }
    if ((param_1[3] & 0xfU) == 0) {
      sVar7 = CONCAT11(param_1[4],param_1[5]);
      if (sVar7 != 0) {
        do {
          pcVar2 = (char *)FUN_001b1a98(param_1,param_2,local_2c);
          if (pcVar2 != (char *)0x0) {
            return pcVar2;
          }
          sVar7 = sVar7 + -1;
          local_2c[0] = local_2c[0] + 4;
          if (param_2 < local_2c[0]) {
            return (char *)0x2;
          }
        } while (sVar7 != 0);
      }
      sVar7 = CONCAT11(param_1[6],param_1[7]);
      if (sVar7 != 0) {
LAB_001b1ca2:
        pcVar2 = (char *)FUN_001b1a98(param_1,param_2,local_2c);
        if (pcVar2 != (char *)0x0) {
          return pcVar2;
        }
        if (param_2 < local_2c[0] + 2) {
          return (char *)0x2;
        }
        uVar1 = CONCAT11(param_1[local_2c[0]],param_1[local_2c[0] + 1]);
        uVar11 = (uint)uVar1;
        if ((uVar11 != 5) && (uVar11 != param_3)) {
          return &DAT_00000009;
        }
        if (param_2 < local_2c[0] + 4) {
          return (char *)0x2;
        }
        if (CONCAT11(param_1[local_2c[0] + 2],param_1[local_2c[0] + 3]) != 1) {
          return &SUB_0000000a;
        }
        if (param_2 < local_2c[0] + 8) {
          return (char *)0x2;
        }
        uVar5 = *(uint *)(param_1 + local_2c[0] + 4);
        uVar8 = local_2c[0] + 10;
        uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
        if (uVar5 < *param_4) {
          *param_4 = uVar5;
        }
        if (param_2 < uVar8) {
          return (char *)0x2;
        }
        uVar5 = (uint)CONCAT11(param_1[local_2c[0] + 8],param_1[local_2c[0] + 9]);
        local_2c[0] = uVar8 + uVar5;
        if (param_2 < local_2c[0]) {
          return (char *)0x2;
        }
        if (uVar1 == 5) {
          uVar4 = param_4[0x7a];
          if (uVar4 != 4) {
            param_4[0x7a] = uVar4 + 1;
            if (param_2 <= uVar8) {
              return (char *)0x2;
            }
            iVar6 = 0x80;
            local_2c[0] = uVar8;
            do {
              uVar10 = (uint)(byte)param_1[uVar8];
              if ((uVar10 & 0xc0) == 0xc0) {
                if (param_2 <= uVar8 + 1) {
                  return (char *)0x2;
                }
                uVar8 = (uint)(byte)param_1[uVar8 + 1] | (uVar10 & 0x3f) << 8;
              }
              else {
                if ((param_1[uVar8] & 0xc0U) != 0) {
                  return (char *)0x1;
                }
                if (uVar10 == 0) goto code_r0x001b1d60;
                if ((param_4[uVar4 * 3 + 0x7b] != 0) &&
                   (pcVar2 = (char *)FUN_001b1b78(param_4 + uVar4 * 3 + 0x7b,".",1),
                   pcVar2 != (char *)0x0)) {
                  return pcVar2;
                }
                iVar3 = uVar8 + 1;
                uVar8 = iVar3 + uVar10;
                if (param_2 < uVar8) {
                  return (char *)0x1;
                }
                pcVar2 = (char *)FUN_001b1b78(param_4 + uVar4 * 3 + 0x7b,param_1 + iVar3,uVar10);
                if (pcVar2 != (char *)0x0) {
                  return pcVar2;
                }
              }
              iVar6 = iVar6 + -1;
              if (iVar6 == 0) {
                return (char *)0x3;
              }
              if (param_2 <= uVar8) {
                return (char *)0x2;
              }
            } while( true );
          }
        }
        else if (uVar1 == 0x1c) {
          if (uVar5 != 0x10) {
            return (char *)0x6;
          }
          uVar5 = param_4[1];
          if ((int)uVar5 < 0x18) {
            puVar9 = (uint *)(param_1 + uVar8);
            param_4[uVar5 * 5 + 2] = 0x1c;
            puVar12 = param_4 + uVar5 * 5 + 3;
            uVar4 = puVar9[3];
            uVar5 = puVar9[1];
            uVar8 = puVar9[2];
            *puVar12 = *puVar9;
            puVar12[1] = uVar5;
            puVar12[2] = uVar8;
            puVar12[3] = uVar4;
            param_4[1] = param_4[1] + 1;
          }
        }
        else if (uVar1 == 1) {
          if (uVar5 != 4) {
            return (char *)0x6;
          }
          uVar5 = param_4[1];
          if ((int)uVar5 < 0x18) {
            param_4[uVar5 * 5 + 2] = 1;
            param_4[uVar5 * 5 + 3] = *(uint *)(param_1 + uVar8);
            param_4[1] = uVar5 + 1;
          }
        }
        goto LAB_001b1c90;
      }
      uVar11 = 0;
LAB_001b1e18:
      sVar7 = CONCAT11(param_1[8],param_1[9]);
      if (sVar7 != 0) {
        do {
          pcVar2 = (char *)FUN_001b1a98(param_1,param_2,local_2c);
          if (pcVar2 != (char *)0x0) {
            return pcVar2;
          }
          sVar7 = sVar7 + -1;
          if (param_2 < local_2c[0] + 8) {
            return (char *)0x2;
          }
          if (param_2 < local_2c[0] + 10) {
            return (char *)0x2;
          }
          local_2c[0] = local_2c[0] + 10 +
                        (uint)CONCAT11(param_1[local_2c[0] + 8],param_1[local_2c[0] + 9]);
          if (param_2 < local_2c[0]) {
            return (char *)0x2;
          }
        } while (sVar7 != 0);
      }
      sVar7 = CONCAT11(param_1[10],param_1[0xb]);
      if (sVar7 != 0) {
        do {
          pcVar2 = (char *)FUN_001b1a98(param_1,param_2,local_2c);
          if (pcVar2 != (char *)0x0) {
            return pcVar2;
          }
          sVar7 = sVar7 + -1;
          if (((param_2 < local_2c[0] + 8) || (param_2 < local_2c[0] + 10)) ||
             (local_2c[0] = local_2c[0] + 10 +
                            (uint)CONCAT11(param_1[local_2c[0] + 8],param_1[local_2c[0] + 9]),
             param_2 < local_2c[0])) {
            return (char *)0x2;
          }
        } while (sVar7 != 0);
      }
      if (local_2c[0] == param_2) {
        if ((uVar11 == 2) || (param_4[0x7a] != 0)) {
          param_1 = (char *)0x0;
        }
        else if (param_4[1] == 0) {
          param_1 = (char *)0xb;
        }
        else {
          param_1 = (char *)0x0;
        }
      }
      else {
        param_1 = &DAT_00000007;
      }
    }
    else {
      param_1 = &DAT_00000008;
    }
  }
  return param_1;
code_r0x001b1d60:
  local_2c[0] = local_2c[0] + uVar5;
LAB_001b1c90:
  sVar7 = sVar7 + -1;
  if (sVar7 == 0) goto LAB_001b1e18;
  goto LAB_001b1ca2;
}
