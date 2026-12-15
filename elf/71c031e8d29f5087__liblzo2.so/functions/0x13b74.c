// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_00013be4、LAB_00013de2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013b74
// 地址：0x13b74
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013b74(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  uint local_5c;
  uint local_58;
  byte *local_50;

  pbVar14 = param_1 + param_2 + -9;
  pbVar9 = param_1 + param_2;
  memset(param_5,0,0x10000);
  uVar10 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  *(byte **)((int)param_5 + (uVar10 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  local_5c = (uint)param_1[3] ^ (uVar10 ^ (uint)*param_1 << 10) << 5;
  pbVar15 = param_1 + 1;
  pbVar4 = param_3;
  uVar10 = 1;
  local_50 = pbVar14;
LAB_00013be4:
  do {
    iVar2 = 2;
    local_58 = 0;
    pbVar5 = pbVar15 + 9;
    puVar11 = (undefined4 *)((int)param_5 + (local_5c * 0x27d7c000 >> 0x13) * 8);
    puVar1 = puVar11;
    pbVar3 = (byte *)0x0;
    do {
      puVar12 = puVar1;
      pbVar6 = (byte *)*puVar12;
      pbVar13 = pbVar3;
      if (pbVar6 != (byte *)0x0) {
        uVar16 = (int)pbVar15 - (int)pbVar6;
        if ((uVar16 < 0x10000) && (pbVar6[(int)pbVar3] == pbVar15[(int)pbVar3])) {
          if ((*pbVar6 == *pbVar15) && ((pbVar6[1] == pbVar15[1] && (pbVar6[2] == pbVar15[2])))) {
            if (pbVar6[3] == pbVar15[3]) {
              if (pbVar6[4] == pbVar15[4]) {
                if (pbVar6[5] == pbVar15[5]) {
                  if (pbVar6[6] == pbVar15[6]) {
                    if (pbVar6[7] == pbVar15[7]) {
                      pbVar13 = pbVar5;
                      if (pbVar6[8] == pbVar15[8]) {
                        puVar12[iVar2 + uVar10 + -2] = pbVar15;
                        if (pbVar15 == param_1) goto LAB_00013de2;
                        pbVar13 = (byte *)0x9;
                        goto LAB_00013ca0;
                      }
                    }
                    else {
                      pbVar13 = pbVar15 + 8;
                    }
                  }
                  else {
                    pbVar13 = pbVar15 + 7;
                  }
                }
                else {
                  pbVar13 = pbVar15 + 6;
                }
              }
              else {
                pbVar13 = pbVar15 + 5;
              }
            }
            else {
              pbVar13 = pbVar15 + 4;
            }
            pbVar13 = pbVar13 + (-1 - (int)pbVar15);
            if (pbVar3 < pbVar13) {
              local_58 = uVar16;
              goto LAB_00013c46;
            }
          }
          pbVar13 = pbVar3;
        }
      }
LAB_00013c46:
      iVar2 = 1;
      puVar1 = puVar12 + 1;
      pbVar3 = pbVar13;
    } while (puVar11 + 2 != puVar12 + 1);
    puVar12[uVar10 - 1] = pbVar15;
    uVar16 = local_58;
    if ((byte *)0x3 < pbVar13) {
      if (pbVar15 == param_1) {
LAB_00013cc4:
        pbVar5 = pbVar15 + (int)pbVar13;
        local_58 = uVar16;
        if (pbVar13 < (byte *)0x9) goto LAB_00013ccc;
LAB_00013de2:
        pbVar15 = pbVar5;
        if (pbVar5 < pbVar9) {
          pbVar3 = pbVar5 + ~uVar16;
          do {
            pbVar3 = pbVar3 + 1;
            pbVar13 = pbVar5 + 1;
            pbVar15 = pbVar5;
            if (*pbVar3 != *pbVar5) break;
            pbVar5 = pbVar13;
            pbVar15 = pbVar13;
          } while (pbVar9 != pbVar13);
        }
        uVar7 = (int)pbVar15 - (int)param_1;
        if (uVar7 < 0x23) {
          *pbVar4 = (char)uVar7 - 3U | 0x20;
        }
        else {
          *pbVar4 = 0x20;
          for (uVar7 = uVar7 - 0x22; pbVar4 = pbVar4 + 1, 0xff < uVar7; uVar7 = uVar7 - 0xff) {
            *pbVar4 = 0;
          }
          *pbVar4 = (byte)uVar7;
        }
        pbVar3 = pbVar4 + 3;
        pbVar4[1] = (byte)uVar16;
        pbVar4[2] = (byte)(uVar16 >> 8);
      }
      else {
LAB_00013ca0:
        if (local_50 == pbVar15) {
          local_50 = local_50 + 4;
          pbVar4[-2] = pbVar4[-2] & 0x1f;
          *pbVar4 = *param_1;
          param_1 = param_1 + 1;
          pbVar4 = pbVar4 + 1;
          goto LAB_00013cc4;
        }
        uVar7 = (int)pbVar15 - (int)param_1;
        if (uVar7 < 0x20) {
          *pbVar4 = (byte)uVar7;
          pbVar5 = pbVar4;
          do {
            local_50 = param_1;
            param_1 = local_50 + 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *local_50;
          } while (param_1 != pbVar15);
          local_50 = local_50 + 5;
          pbVar4 = pbVar4 + uVar7 + 1;
          goto LAB_00013cc4;
        }
        if (0x117 < uVar7) {
          pbVar4 = (byte *)_lzo1b_store_run(pbVar4,param_1);
          param_1 = pbVar15;
          goto LAB_00013cc4;
        }
        *pbVar4 = 0;
        pbVar5 = pbVar4 + 1;
        *pbVar5 = (byte)uVar7 - 0x20;
        do {
          local_50 = param_1;
          param_1 = local_50 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = *local_50;
        } while (param_1 != pbVar15);
        local_50 = local_50 + 5;
        pbVar4 = pbVar4 + uVar7 + 2;
        pbVar5 = pbVar15 + (int)pbVar13;
        local_58 = uVar16;
        if ((byte *)0x8 < pbVar13) goto LAB_00013de2;
LAB_00013ccc:
        if (local_58 < 0x2001) {
          bVar8 = ((char)pbVar13 + -1) * ' ';
          goto LAB_00013e56;
        }
        pbVar4[1] = (byte)local_58;
        *pbVar4 = (char)pbVar13 - 3U | 0x20;
        pbVar3 = pbVar4 + 3;
        pbVar4[2] = (byte)(local_58 >> 8);
        pbVar15 = pbVar5;
      }
LAB_00013cec:
      if (pbVar14 <= pbVar15) {
        param_1 = pbVar15;
LAB_00013c76:
        if (param_1 != pbVar9) {
          pbVar3 = (byte *)_lzo1b_store_run(pbVar3,param_1,(int)pbVar9 - (int)param_1);
        }
        *param_4 = (int)pbVar3 - (int)param_3;
        return 0;
      }
      uVar16 = (uint)param_1[3] ^ (local_5c ^ (uint)*param_1 << 10) << 5;
      *(byte **)((int)param_5 + ((uVar16 * 0x9f5f >> 4 & 0x3ffe) + (uVar10 ^ 1)) * 4) = param_1 + 1;
      *(byte **)((int)param_5 +
                (((uint)param_1[4] ^ (uVar16 ^ (uint)param_1[1] << 10) << 5) * 0x9f5f >> 4 & 0x3ffe
                | uVar10) * 4) = param_1 + 2;
      local_5c = (uint)pbVar15[2] ^ ((uint)pbVar15[1] ^ (uint)*pbVar15 << 5) << 5;
      param_1 = pbVar15;
      pbVar4 = pbVar3;
      uVar10 = uVar10 + 1 & 1;
      goto LAB_00013be4;
    }
    bVar17 = local_58 == 0x2000;
    if (local_58 < 0x2001) {
      bVar17 = pbVar13 == (byte *)0x3;
    }
    if (bVar17) {
      if (pbVar15 != param_1) {
        pbVar13 = (byte *)0x3;
        goto LAB_00013ca0;
      }
      pbVar5 = pbVar15 + 3;
      bVar8 = 0x40;
LAB_00013e56:
      pbVar3 = pbVar4 + 2;
      *pbVar4 = bVar8 | (byte)(local_58 - 1) & 0x1f;
      pbVar4[1] = (byte)(local_58 - 1 >> 5);
      pbVar15 = pbVar5;
      goto LAB_00013cec;
    }
    pbVar3 = pbVar4;
    if (pbVar14 <= pbVar15 + 1) goto LAB_00013c76;
    local_5c = (uint)pbVar15[3] ^ (local_5c ^ (uint)*pbVar15 << 10) << 5;
    pbVar15 = pbVar15 + 1;
    uVar10 = uVar10 ^ 1;
  } while( true );
}
