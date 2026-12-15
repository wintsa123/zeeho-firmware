// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_00013fce、LAB_00014092，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013f5c
// 地址：0x13f5c
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00013f5c(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  uint local_64;
  uint local_60;
  byte *local_50;

  pbVar8 = param_1 + param_2;
  pbVar14 = param_1 + param_2 + -9;
  memset(param_5,0,0x10000);
  uVar9 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  local_64 = 1;
  *(byte **)((int)param_5 + (uVar9 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  uVar9 = (uint)param_1[3] ^ (uVar9 ^ (uint)*param_1 << 10) << 5;
  pbVar15 = param_1 + 1;
  pbVar12 = param_3;
  local_50 = pbVar14;
LAB_00013fce:
  do {
    uVar1 = local_64;
    iVar3 = 2;
    pbVar5 = pbVar15 + 9;
    local_60 = 0;
    puVar10 = (undefined4 *)((int)param_5 + (uVar9 * 0x27d7c000 >> 0x13) * 8);
    puVar2 = puVar10;
    pbVar4 = (byte *)0x0;
    do {
      puVar11 = puVar2;
      pbVar6 = (byte *)*puVar11;
      pbVar13 = pbVar4;
      if (((pbVar6 != (byte *)0x0) && (uVar16 = (int)pbVar15 - (int)pbVar6, uVar16 < 0x10000)) &&
         (pbVar6[(int)pbVar4] == pbVar15[(int)pbVar4])) {
        if (((*pbVar6 == *pbVar15) && (pbVar6[1] == pbVar15[1])) && (pbVar6[2] == pbVar15[2])) {
          if (pbVar6[3] == pbVar15[3]) {
            if (pbVar6[4] == pbVar15[4]) {
              if (pbVar6[5] == pbVar15[5]) {
                if (pbVar6[6] == pbVar15[6]) {
                  if (pbVar6[7] == pbVar15[7]) {
                    pbVar13 = pbVar5;
                    if (pbVar6[8] == pbVar15[8]) {
                      puVar11[local_64 + iVar3 + -2] = pbVar15;
                      if (pbVar15 != param_1) {
                        pbVar13 = (byte *)0x9;
                        local_60 = uVar16;
                        goto LAB_00014092;
                      }
                      local_60 = uVar16;
                      goto LAB_000140c0;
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
          if (pbVar4 < pbVar13) {
            local_60 = uVar16;
            goto LAB_00014032;
          }
        }
        pbVar13 = pbVar4;
      }
LAB_00014032:
      iVar3 = 1;
      puVar2 = puVar11 + 1;
      pbVar4 = pbVar13;
    } while (puVar10 + 2 != puVar11 + 1);
    puVar11[local_64 - 1] = pbVar15;
    if (pbVar13 < (byte *)0x4) {
      bVar17 = local_60 == 0x2000;
      if (local_60 < 0x2001) {
        bVar17 = pbVar13 == (byte *)0x3;
      }
      if (bVar17) {
        if (pbVar15 != param_1) {
          pbVar13 = (byte *)0x3;
LAB_00014092:
          if (local_50 == pbVar15) {
            local_50 = local_50 + 4;
            pbVar12[-2] = pbVar12[-2] & 0x1f;
            *pbVar12 = *param_1;
            pbVar12 = pbVar12 + 1;
            param_1 = param_1 + 1;
          }
          else {
            uVar16 = (int)pbVar15 - (int)param_1;
            if (uVar16 < 0x20) {
              *pbVar12 = (byte)uVar16;
              pbVar5 = pbVar12;
              do {
                local_50 = param_1;
                param_1 = local_50 + 1;
                pbVar5 = pbVar5 + 1;
                *pbVar5 = *local_50;
              } while (param_1 != pbVar15);
              local_50 = local_50 + 5;
              pbVar12 = pbVar12 + uVar16 + 1;
            }
            else if (uVar16 < 0x118) {
              *pbVar12 = 0;
              pbVar5 = pbVar12 + 1;
              *pbVar5 = (byte)uVar16 - 0x20;
              do {
                local_50 = param_1;
                param_1 = local_50 + 1;
                pbVar5 = pbVar5 + 1;
                *pbVar5 = *local_50;
              } while (param_1 != pbVar15);
              local_50 = local_50 + 5;
              pbVar12 = pbVar12 + uVar16 + 2;
            }
            else {
              pbVar12 = (byte *)_lzo1b_store_run(pbVar12,param_1);
              param_1 = pbVar15;
            }
          }
          goto LAB_000140b8;
        }
        pbVar5 = pbVar15 + 3;
        bVar7 = 0x40;
LAB_000142ca:
        pbVar4 = pbVar12 + 2;
        *pbVar12 = bVar7 | (byte)(local_60 - 1) & 0x1f;
        pbVar12[1] = (byte)(local_60 - 1 >> 5);
        pbVar15 = pbVar5;
LAB_00014202:
        local_64 = local_64 ^ 1;
        if (pbVar14 <= pbVar15) {
LAB_00014364:
          param_1 = pbVar15;
LAB_00014068:
          if (param_1 != pbVar8) {
            pbVar4 = (byte *)_lzo1b_store_run(pbVar4,param_1,(int)pbVar8 - (int)param_1);
          }
          *param_4 = (int)pbVar4 - (int)param_3;
          return 0;
        }
        pbVar5 = param_1 + 1;
        pbVar12 = pbVar5;
        do {
          uVar9 = (uint)pbVar12[2] ^ (uVar9 ^ (uint)pbVar12[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar9 * 0x27d7c000 >> 0x13) * 8) = pbVar12;
          pbVar12 = pbVar12 + 1;
        } while (pbVar12 < pbVar15);
        pbVar12 = pbVar15 + (-2 - (int)param_1);
        if (pbVar15 < param_1 + 2) {
          pbVar12 = (byte *)0x0;
        }
        pbVar13 = pbVar15 + (-1 - (int)param_1);
        if (pbVar15 < param_1 + 2) {
          pbVar13 = (byte *)0x1;
        }
        uVar9 = (uint)(pbVar5 + (int)pbVar13)[2] ^ (uVar9 ^ (uint)pbVar5[(int)pbVar12] << 10) << 5;
        pbVar12 = pbVar4;
        param_1 = pbVar5 + (int)pbVar13;
      }
      else {
        pbVar4 = pbVar12;
        if (pbVar14 <= pbVar15 + 1) goto LAB_00014068;
        uVar9 = (uint)pbVar15[3] ^ (uVar9 ^ (uint)*pbVar15 << 10) << 5;
        pbVar15 = pbVar15 + 1;
        local_64 = local_64 ^ 1;
      }
      goto LAB_00013fce;
    }
    if (pbVar15 != param_1) goto LAB_00014092;
LAB_000140b8:
    pbVar5 = pbVar15 + (int)pbVar13;
    if (pbVar13 < (byte *)0x9) {
      if (local_60 < 0x2001) {
        bVar7 = ((char)pbVar13 + -1) * ' ';
        goto LAB_000142ca;
      }
      pbVar4 = pbVar12 + 3;
      *pbVar12 = (char)pbVar13 - 3U | 0x20;
      pbVar12[1] = (byte)local_60;
      pbVar12[2] = (byte)(local_60 >> 8);
      pbVar15 = pbVar5;
      goto LAB_00014202;
    }
LAB_000140c0:
    local_64 = local_64 ^ 1;
    pbVar15 = pbVar5;
    if (pbVar5 < pbVar8) {
      pbVar4 = pbVar5 + ~local_60;
      do {
        pbVar4 = pbVar4 + 1;
        pbVar13 = pbVar5 + 1;
        pbVar15 = pbVar5;
        if (*pbVar4 != *pbVar5) break;
        pbVar5 = pbVar13;
        pbVar15 = pbVar13;
      } while (pbVar8 != pbVar13);
    }
    uVar16 = (int)pbVar15 - (int)param_1;
    if (uVar16 < 0x23) {
      *pbVar12 = (char)uVar16 - 3U | 0x20;
    }
    else {
      *pbVar12 = 0x20;
      for (uVar16 = uVar16 - 0x22; pbVar12 = pbVar12 + 1, 0xff < uVar16; uVar16 = uVar16 - 0xff) {
        *pbVar12 = 0;
      }
      *pbVar12 = (byte)uVar16;
    }
    pbVar4 = pbVar12 + 3;
    pbVar12[1] = (byte)local_60;
    pbVar12[2] = (byte)(local_60 >> 8);
    if (pbVar14 <= pbVar15) goto LAB_00014364;
    uVar9 = (uint)param_1[3] ^ (uVar9 ^ (uint)*param_1 << 10) << 5;
    uVar16 = uVar1 + 1 & 1;
    *(byte **)((int)param_5 + ((uVar9 * 0x9f5f >> 4 & 0x3ffe) + local_64) * 4) = param_1 + 1;
    uVar9 = (uint)param_1[4] ^ (uVar9 ^ (uint)param_1[1] << 10) << 5;
    *(byte **)((int)param_5 + (uVar9 * 0x9f5f >> 4 & 0x3ffe | uVar1) * 4) = param_1 + 2;
    uVar9 = (uint)param_1[5] ^ (uVar9 ^ (uint)param_1[2] << 10) << 5;
    *(byte **)((int)param_5 + (uVar16 | uVar9 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1 + 3;
    *(byte **)((int)param_5 +
              (uVar16 ^ 1 |
              ((uint)param_1[6] ^ (uVar9 ^ (uint)param_1[3] << 10) << 5) * 0x9f5f >> 4 & 0x3ffe) * 4
              ) = param_1 + 4;
    uVar9 = (uint)pbVar15[2] ^ ((uint)pbVar15[1] ^ (uint)*pbVar15 << 5) << 5;
    pbVar12 = pbVar4;
    param_1 = pbVar15;
    local_64 = uVar16;
  } while( true );
}
