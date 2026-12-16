// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_00014858、LAB_00014922，根据条件分支处理，包含循环遍历。
// 名称：FUN_000147e8
// 地址：0x147e8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000147e8(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  byte *local_5c;
  uint local_58;
  byte *local_50;

  pbVar13 = param_1 + param_2 + -9;
  pbVar7 = param_1 + param_2;
  memset(param_5,0,0x10000);
  uVar8 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  local_58 = 1;
  *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  uVar8 = (uint)param_1[3] ^ (uVar8 ^ (uint)*param_1 << 10) << 5;
  pbVar11 = param_1 + 1;
  local_5c = param_3;
  local_50 = pbVar13;
LAB_00014858:
  do {
    pbVar4 = pbVar11 + 9;
    iVar5 = 4;
    puVar1 = (undefined4 *)((int)param_5 + (uVar8 * 0x4faf8000 >> 0x14) * 0x10);
    pbVar3 = (byte *)0x0;
    uVar10 = 0;
    do {
      puVar9 = puVar1;
      pbVar2 = (byte *)*puVar9;
      pbVar12 = pbVar3;
      if (((pbVar2 != (byte *)0x0) && (uVar16 = (int)pbVar11 - (int)pbVar2, uVar16 < 0x10000)) &&
         (pbVar2[(int)pbVar3] == pbVar11[(int)pbVar3])) {
        if (((*pbVar2 == *pbVar11) && (pbVar2[1] == pbVar11[1])) && (pbVar2[2] == pbVar11[2])) {
          if (pbVar2[3] == pbVar11[3]) {
            if (pbVar2[4] == pbVar11[4]) {
              if (pbVar2[5] == pbVar11[5]) {
                if (pbVar2[6] == pbVar11[6]) {
                  if (pbVar2[7] == pbVar11[7]) {
                    pbVar12 = pbVar4;
                    if (pbVar2[8] == pbVar11[8]) {
                      iVar5 = local_58 + iVar5;
                      local_58 = local_58 + 1 & 3;
                      puVar9[iVar5 + -4] = pbVar11;
                      if (pbVar11 != param_1) {
                        pbVar12 = (byte *)0x9;
                        goto LAB_00014922;
                      }
                      pbVar11 = param_1;
                      goto LAB_00014950;
                    }
                  }
                  else {
                    pbVar12 = pbVar11 + 8;
                  }
                }
                else {
                  pbVar12 = pbVar11 + 7;
                }
              }
              else {
                pbVar12 = pbVar11 + 6;
              }
            }
            else {
              pbVar12 = pbVar11 + 5;
            }
          }
          else {
            pbVar12 = pbVar11 + 4;
          }
          pbVar12 = pbVar12 + (-1 - (int)pbVar11);
          if (pbVar3 < pbVar12) {
            uVar10 = uVar16;
            goto LAB_000148b2;
          }
        }
        pbVar12 = pbVar3;
      }
LAB_000148b2:
      uVar16 = uVar10;
      iVar5 = iVar5 + -1;
      puVar1 = puVar9 + 1;
      pbVar3 = pbVar12;
      uVar10 = uVar16;
    } while (iVar5 != 0);
    uVar10 = local_58 + 1 & 3;
    puVar9[local_58 - 3] = pbVar11;
    local_58 = uVar10;
    if (pbVar12 < (byte *)0x4) {
      bVar17 = uVar16 == 0x2000;
      if (uVar16 < 0x2001) {
        bVar17 = pbVar12 == (byte *)0x3;
      }
      if (bVar17) {
        if (pbVar11 != param_1) {
          pbVar12 = (byte *)0x3;
LAB_00014922:
          if (local_50 == pbVar11) {
            local_50 = local_50 + 4;
            local_5c[-2] = local_5c[-2] & 0x1f;
            *local_5c = *param_1;
            param_1 = param_1 + 1;
            local_5c = local_5c + 1;
          }
          else {
            uVar10 = (int)pbVar11 - (int)param_1;
            if (uVar10 < 0x20) {
              *local_5c = (byte)uVar10;
              pbVar4 = local_5c;
              do {
                local_50 = param_1;
                param_1 = local_50 + 1;
                pbVar4 = pbVar4 + 1;
                *pbVar4 = *local_50;
              } while (param_1 != pbVar11);
              local_50 = local_50 + 5;
              local_5c = local_5c + uVar10 + 1;
            }
            else if (uVar10 < 0x118) {
              *local_5c = 0;
              pbVar4 = local_5c + 1;
              *pbVar4 = (byte)uVar10 - 0x20;
              do {
                local_50 = param_1;
                param_1 = local_50 + 1;
                pbVar4 = pbVar4 + 1;
                *pbVar4 = *local_50;
              } while (param_1 != pbVar11);
              local_50 = local_50 + 5;
              local_5c = local_5c + uVar10 + 2;
            }
            else {
              local_5c = (byte *)_lzo1b_store_run(local_5c,param_1);
              param_1 = pbVar11;
            }
          }
          goto LAB_00014948;
        }
        pbVar4 = pbVar11 + 3;
        bVar6 = 0x40;
LAB_00014bfa:
        *local_5c = bVar6 | (byte)(uVar16 - 1) & 0x1f;
        local_5c[1] = (byte)(uVar16 - 1 >> 5);
        local_5c = local_5c + 2;
LAB_00014b22:
        if (pbVar13 <= pbVar4) {
LAB_00014c9c:
          param_1 = pbVar4;
LAB_000148e6:
          if (param_1 != pbVar7) {
            local_5c = (byte *)_lzo1b_store_run(local_5c,param_1,(int)pbVar7 - (int)param_1);
          }
          *param_4 = (int)local_5c - (int)param_3;
          return 0;
        }
        pbVar3 = param_1 + 1;
        pbVar11 = pbVar3;
        do {
          uVar8 = (uint)pbVar11[2] ^ (uVar8 ^ (uint)pbVar11[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar8 * 0x4faf8000 >> 0x14) * 0x10) = pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 < pbVar4);
        pbVar11 = pbVar4 + (-2 - (int)param_1);
        if (pbVar4 < param_1 + 2) {
          pbVar11 = (byte *)0x0;
        }
        pbVar12 = pbVar4 + (-1 - (int)param_1);
        if (pbVar4 < param_1 + 2) {
          pbVar12 = (byte *)0x1;
        }
        param_1 = pbVar3 + (int)pbVar12;
        uVar8 = (uint)param_1[2] ^ (uVar8 ^ (uint)pbVar3[(int)pbVar11] << 10) << 5;
        pbVar11 = pbVar4;
      }
      else {
        if (pbVar13 <= pbVar11 + 1) goto LAB_000148e6;
        uVar8 = (uint)pbVar11[3] ^ (uVar8 ^ (uint)*pbVar11 << 10) << 5;
        pbVar11 = pbVar11 + 1;
      }
      goto LAB_00014858;
    }
    if (pbVar11 != param_1) goto LAB_00014922;
LAB_00014948:
    pbVar4 = pbVar11 + (int)pbVar12;
    pbVar11 = param_1;
    if (pbVar12 < (byte *)0x9) {
      if (uVar16 < 0x2001) {
        bVar6 = ((char)pbVar12 + -1) * ' ';
        goto LAB_00014bfa;
      }
      local_5c[1] = (byte)uVar16;
      *local_5c = (char)pbVar12 - 3U | 0x20;
      local_5c[2] = (byte)(uVar16 >> 8);
      local_5c = local_5c + 3;
      goto LAB_00014b22;
    }
LAB_00014950:
    param_1 = pbVar4;
    if (pbVar4 < pbVar7) {
      pbVar3 = pbVar4 + ~uVar16;
      do {
        pbVar3 = pbVar3 + 1;
        pbVar12 = pbVar4 + 1;
        param_1 = pbVar4;
        if (*pbVar3 != *pbVar4) break;
        pbVar4 = pbVar12;
        param_1 = pbVar12;
      } while (pbVar7 != pbVar12);
    }
    uVar10 = (int)param_1 - (int)pbVar11;
    if (uVar10 < 0x23) {
      *local_5c = (char)uVar10 - 3U | 0x20;
    }
    else {
      *local_5c = 0x20;
      for (uVar10 = uVar10 - 0x22; local_5c = local_5c + 1, 0xff < uVar10; uVar10 = uVar10 - 0xff) {
        *local_5c = 0;
      }
      *local_5c = (byte)uVar10;
    }
    pbVar3 = local_5c + 3;
    local_5c[1] = (byte)uVar16;
    local_5c[2] = (byte)(uVar16 >> 8);
    pbVar4 = param_1;
    local_5c = pbVar3;
    if (pbVar13 <= param_1) goto LAB_00014c9c;
    uVar10 = (uint)pbVar11[3] ^ (uVar8 ^ (uint)*pbVar11 << 10) << 5;
    uVar16 = local_58 + 1 & 3;
    uVar14 = uVar16 + 1 & 3;
    *(byte **)((int)param_5 + ((uVar10 * 0x9f5f >> 3 & 0x3ffc) + local_58) * 4) = pbVar11 + 1;
    uVar8 = uVar14 + 1 & 3;
    uVar10 = (uint)pbVar11[4] ^ (uVar10 ^ (uint)pbVar11[1] << 10) << 5;
    *(byte **)((int)param_5 + (uVar16 | uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar11 + 2;
    uVar16 = uVar8 + 1 & 3;
    uVar10 = (uint)pbVar11[5] ^ (uVar10 ^ (uint)pbVar11[2] << 10) << 5;
    *(byte **)((int)param_5 + (uVar14 | uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar11 + 3;
    uVar15 = uVar16 + 1 & 3;
    uVar10 = (uint)pbVar11[6] ^ (uVar10 ^ (uint)pbVar11[3] << 10) << 5;
    *(byte **)((int)param_5 + (uVar8 | uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar11 + 4;
    uVar14 = uVar15 + 1 & 3;
    uVar10 = (uint)pbVar11[7] ^ (uVar10 ^ (uint)pbVar11[4] << 10) << 5;
    *(byte **)((int)param_5 + (uVar16 | uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar11 + 5;
    uVar8 = uVar14 + 1 & 3;
    uVar10 = (uint)pbVar11[8] ^ (uVar10 ^ (uint)pbVar11[5] << 10) << 5;
    *(byte **)((int)param_5 + (uVar15 | uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar11 + 6;
    local_58 = uVar8 + 1 & 3;
    uVar10 = (uint)pbVar11[9] ^ (uVar10 ^ (uint)pbVar11[6] << 10) << 5;
    *(byte **)((int)param_5 + (uVar14 | uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = pbVar11 + 7;
    *(byte **)((int)param_5 +
              (((uint)pbVar11[10] ^ (uVar10 ^ (uint)pbVar11[7] << 10) << 5) * 0x9f5f >> 3 & 0x3ffc |
              uVar8) * 4) = pbVar11 + 8;
    uVar8 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
    pbVar11 = param_1;
  } while( true );
}
