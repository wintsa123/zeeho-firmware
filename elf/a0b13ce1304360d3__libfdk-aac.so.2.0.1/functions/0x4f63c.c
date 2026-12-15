// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099df8、FUN_000a8b30、FUN_00049a48、memcmp、memcpy，操作全局量 DAT_000c5e24、LAB_0004fa04，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f63c
// 地址：0x4f63c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004f63c(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint *puVar12;
  bool bVar13;
  byte bVar14;
  uint *local_bc;
  byte *local_b4;
  undefined1 auStack_9c [120];

  if (param_2 == (byte *)0x0) {
    return -100;
  }
  uVar7 = param_1[1];
  uVar6 = 6 - uVar7;
  if ((int)uVar6 < 1) {
    uVar6 = *param_1;
    uVar9 = 0;
  }
  else {
    if (uVar6 == 0x20) {
      uVar9 = 0;
    }
    else {
      uVar9 = *param_1 << (uVar6 & 0xff);
    }
    uVar6 = FUN_00099df8();
    uVar7 = param_1[1] + 0x20;
    *param_1 = uVar6;
  }
  param_1[1] = uVar7 - 6;
  bVar14 = *param_2;
  uVar6 = (uVar6 >> (uVar7 - 6 & 0xff) | uVar9) & 0x3f;
  *param_2 = (byte)uVar6;
  uVar9 = param_1[1];
  uVar7 = 6 - uVar9;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    uVar8 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = *param_1 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(param_1 + 2);
    uVar9 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  param_1[1] = uVar9 - 6;
  bVar2 = *param_2;
  uVar7 = (uVar7 >> (uVar9 - 6 & 0xff) | uVar8) & 0x3f;
  bVar1 = param_2[3];
  param_2[3] = (byte)uVar7;
  bVar5 = bVar2;
  if (0xb < bVar2) {
    bVar5 = 0xc;
  }
  bVar13 = bVar1 != uVar7 || bVar14 != uVar6;
  param_2[2] = bVar5;
  if (bVar2 != 0) {
    iVar11 = 0;
    pbVar10 = param_2;
    do {
      FUN_000a8b30(auStack_9c,0x74);
      iVar3 = FUN_00049a48(param_1,0,auStack_9c);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (iVar11 < 0xc) {
        if (!bVar13) {
          iVar3 = memcmp(auStack_9c,pbVar10 + 8,0x74);
          bVar13 = iVar3 != 0;
        }
        memcpy(pbVar10 + 8,auStack_9c,0x74);
      }
      iVar11 = iVar11 + 1;
      pbVar10 = pbVar10 + 0x74;
    } while (iVar11 < (int)(uint)*param_2);
    uVar7 = (uint)param_2[3];
  }
  bVar14 = (byte)uVar7;
  if (0xb < uVar7) {
    bVar14 = 0xc;
  }
  param_2[5] = bVar14;
  if (uVar7 != 0) {
    iVar11 = 0;
    pbVar10 = param_2;
    do {
      FUN_000a8b30(auStack_9c,0x74);
      iVar3 = FUN_00049a48(param_1,0,auStack_9c);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (iVar11 < 0xc) {
        if (!bVar13) {
          iVar3 = memcmp(auStack_9c,pbVar10 + 0x578,0x74);
          bVar13 = iVar3 != 0;
        }
        memcpy(pbVar10 + 0x578,auStack_9c,0x74);
      }
      iVar11 = iVar11 + 1;
      pbVar10 = pbVar10 + 0x74;
    } while (iVar11 < (int)(uint)param_2[3]);
  }
  uVar6 = param_1[1];
  uVar7 = 1 - uVar6;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    uVar9 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      uVar9 = 0;
    }
    else {
      uVar9 = *param_1 << (uVar7 & 0xff);
    }
    uVar7 = FUN_00099df8(param_1 + 2);
    uVar6 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  param_1[1] = uVar6 - 1;
  bVar14 = param_2[0xae8];
  uVar6 = (uVar7 >> (uVar6 - 1 & 0xff) | uVar9) & 1;
  param_2[0xae8] = (byte)uVar6;
  if (bVar14 != uVar6) {
    bVar13 = true;
  }
  param_2[0xb10] = bVar13;
  if (uVar6 != 0) {
    uVar7 = param_1[1];
    uVar6 = 4 - uVar7;
    if ((int)uVar6 < 1) {
      uVar6 = *param_1;
      uVar9 = 0;
    }
    else {
      if (uVar6 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_1 << (uVar6 & 0xff);
      }
      uVar6 = FUN_00099df8(param_1 + 2);
      uVar7 = param_1[1] + 0x20;
      *param_1 = uVar6;
    }
    param_1[1] = uVar7 - 4;
    uVar6 = (uVar6 >> (uVar7 - 4 & 0xff) | uVar9) & 0xf;
    param_2[0xaec] = (byte)uVar6;
    if (uVar6 != 0) {
      puVar12 = param_1 + 2;
      local_bc = (uint *)(param_2 + 0xaf4);
      local_b4 = param_2 + 0xaec;
      do {
        uVar6 = param_1[1];
        uVar7 = 4 - uVar6;
        if ((int)uVar7 < 1) {
          uVar9 = *param_1;
          uVar7 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            uVar7 = 0;
          }
          else {
            uVar7 = *param_1 << (uVar7 & 0xff);
          }
          uVar9 = FUN_00099df8(puVar12);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar9;
        }
        uVar6 = uVar6 - 4;
        param_1[1] = uVar6;
        iVar11 = ((uVar7 | uVar9 >> (uVar6 & 0xff)) & 0xf) + 4;
        uVar7 = iVar11 - uVar6;
        if ((int)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar9 << (uVar7 & 0xff);
          }
          uVar9 = FUN_00099df8(puVar12);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar9;
        }
        uVar6 = uVar6 - iVar11;
        uVar8 = param_1[9];
        param_1[1] = uVar6;
        *local_bc = ((uVar9 >> (uVar6 & 0xff) | uVar7) & (&DAT_000c5e24)[iVar11]) + 1;
        if (uVar8 == 0) {
          FUN_0009a184(puVar12);
        }
        else if (uVar6 != 0) {
          FUN_00099f5c(puVar12,uVar9,uVar6);
        }
        param_1[1] = 0;
        *param_1 = 0;
        iVar11 = FUN_0009a1c8(puVar12);
        if (*local_b4 == 1) {
          uVar7 = param_1[1];
          bVar14 = param_2[0xb10];
          uVar6 = 6 - uVar7;
          if ((int)uVar6 < 1) {
            uVar6 = *param_1;
            uVar9 = 0;
          }
          else {
            if (uVar6 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = *param_1 << (uVar6 & 0xff);
            }
            uVar6 = FUN_00099df8(puVar12);
            uVar7 = param_1[1] + 0x20;
            *param_1 = uVar6;
          }
          param_1[1] = uVar7 - 6;
          bVar2 = param_2[1];
          uVar7 = (uVar6 >> (uVar7 - 6 & 0xff) | uVar9) & 0x3f;
          param_2[1] = (byte)uVar7;
          uVar6 = param_1[1];
          if (bVar2 != uVar7) {
            bVar14 = bVar14 | 1;
          }
          uVar7 = 6 - uVar6;
          if ((int)uVar7 < 1) {
            uVar7 = *param_1;
            uVar9 = 0;
          }
          else {
            if (uVar7 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = *param_1 << (uVar7 & 0xff);
            }
            uVar7 = FUN_00099df8(puVar12);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar7;
          }
          param_1[1] = uVar6 - 6;
          uVar8 = (uint)*param_2;
          uVar7 = (uVar7 >> (uVar6 - 6 & 0xff) | uVar9) & 0x3f;
          uVar6 = uVar8 + param_2[1];
          if (param_2[4] != uVar7) {
            bVar14 = bVar14 | 1;
          }
          param_2[4] = (byte)uVar7;
          bVar2 = (byte)uVar6;
          if (0xb < (uVar6 & 0xff)) {
            bVar2 = 0xc;
          }
          param_2[2] = bVar2;
          if (param_2[1] != 0) {
            iVar3 = 0;
            pbVar10 = param_2 + uVar8 * 0x74;
            do {
              FUN_000a8b30(auStack_9c,0x74);
              iVar4 = FUN_00049a48(param_1,1,auStack_9c);
              if (iVar4 != 0) {
                return iVar4;
              }
              if ((int)uVar8 < 0xc) {
                if (bVar14 == 0) {
                  iVar4 = memcmp(auStack_9c,pbVar10 + 8,0x74);
                  bVar14 = iVar4 != 0;
                }
                memcpy(pbVar10 + 8,auStack_9c,0x74);
              }
              iVar3 = iVar3 + 1;
              pbVar10 = pbVar10 + 0x74;
              uVar8 = uVar8 + 1;
            } while (iVar3 < (int)(uint)param_2[1]);
            uVar7 = (uint)param_2[4];
          }
          uVar6 = (uint)param_2[3];
          bVar2 = (byte)(uVar6 + uVar7);
          if (0xb < (uVar6 + uVar7 & 0xff)) {
            bVar2 = 0xc;
          }
          param_2[5] = bVar2;
          if (uVar7 != 0) {
            iVar3 = 0;
            pbVar10 = param_2 + uVar6 * 0x74;
            do {
              FUN_000a8b30(auStack_9c,0x74);
              iVar4 = FUN_00049a48(param_1,1,auStack_9c);
              if (iVar4 != 0) {
                return iVar4;
              }
              if ((int)uVar6 < 0xc) {
                if (bVar14 == 0) {
                  iVar4 = memcmp(auStack_9c,pbVar10 + 0x578,0x74);
                  bVar14 = iVar4 != 0;
                }
                memcpy(pbVar10 + 0x578,auStack_9c,0x74);
              }
              iVar3 = iVar3 + 1;
              pbVar10 = pbVar10 + 0x74;
              uVar6 = uVar6 + 1;
            } while (iVar3 < (int)(uint)param_2[4]);
          }
          param_2[0xb10] = bVar14;
          uVar6 = *local_bc;
          if (param_1[9] == 0) {
            FUN_0009a184(puVar12,param_1[1]);
          }
          else if (param_1[1] != 0) {
            FUN_00099f5c(puVar12,*param_1);
          }
          param_1[1] = 0;
          *param_1 = 0;
          iVar3 = FUN_0009a1c8(puVar12);
          if (iVar11 != uVar6 + iVar3) {
            return -100;
          }
LAB_0004fa04:
          uVar6 = param_1[1];
        }
        else {
          uVar6 = param_1[1];
          uVar7 = param_1[9];
          uVar9 = *local_bc;
          if (uVar6 <= uVar9) {
            if (uVar7 != 0) goto LAB_0004f9ea;
            FUN_0009a184(puVar12);
            uVar7 = param_1[9];
LAB_0004f9f0:
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar12,uVar9,uVar7 & 0xff);
            goto LAB_0004fa04;
          }
          if (uVar7 != 0) {
LAB_0004f9ea:
            if (uVar6 != 0) {
              FUN_00099f5c(puVar12,*param_1,uVar6);
              uVar7 = param_1[9];
            }
            goto LAB_0004f9f0;
          }
          uVar6 = uVar6 - uVar9;
          param_1[1] = uVar6;
        }
        uVar7 = 4 - uVar6;
        if ((int)uVar7 < 1) {
          uVar7 = *param_1;
          uVar9 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = *param_1 << (uVar7 & 0xff);
          }
          uVar7 = FUN_00099df8(puVar12);
          uVar6 = param_1[1] + 0x20;
          *param_1 = uVar7;
        }
        param_1[1] = uVar6 - 4;
        uVar6 = (uVar7 >> (uVar6 - 4 & 0xff) | uVar9) & 0xf;
        local_b4[1] = (byte)uVar6;
        if (uVar6 == 0) {
          return 0;
        }
        local_bc = local_bc + 1;
        local_b4 = local_b4 + 1;
        if ((uint *)(param_2 + 0xb10) == local_bc) {
          return -0x61;
        }
      } while( true );
    }
  }
  return 0;
}
