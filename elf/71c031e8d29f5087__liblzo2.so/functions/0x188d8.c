// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_0001894c、LAB_00018984，根据条件分支处理，包含循环遍历。
// 名称：FUN_000188d8
// 地址：0x188d8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000188d8(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  char cVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  bool bVar16;
  byte *local_6c;
  uint local_68;
  uint local_64;
  byte *local_60;
  byte *local_58;
  byte *local_3c;
  byte *local_2c;

  uVar8 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar12 = param_1 + param_2 + -9;
  pbVar3 = param_1 + param_2;
  local_3c = param_3 + 1;
  *(byte **)((uVar8 * 0x9f5f & 0x3ffe0) + param_5) = param_1;
  local_64 = 1;
  uVar8 = (uint)param_1[3] ^ (uVar8 ^ (uint)*param_1 << 10) << 5;
  pbVar13 = param_1 + 1;
  pbVar14 = param_1;
  local_6c = param_3;
  local_58 = pbVar12;
LAB_0001894c:
  do {
    pbVar9 = (byte *)0x0;
    local_68 = 0;
    puVar6 = (undefined4 *)(param_5 + (uVar8 * 0x27d7c000 >> 0x13) * 0x20);
    puVar4 = puVar6 + 8;
    do {
      while( true ) {
        puVar7 = puVar6;
        puVar6 = puVar7 + 1;
        local_2c = (byte *)*puVar7;
        if ((param_1 <= local_2c) && (uVar11 = (int)pbVar13 - (int)local_2c, uVar11 - 1 < 0x3fff))
        break;
        *puVar7 = pbVar13;
LAB_00018984:
        pbVar10 = pbVar9;
        if (puVar4 == puVar6) goto LAB_000189ba;
      }
      if (local_2c[(int)pbVar9] != pbVar13[(int)pbVar9]) goto LAB_00018984;
      if (((*local_2c == *pbVar13) && (local_2c[1] == pbVar13[1])) && (local_2c[2] == pbVar13[2])) {
        if (local_2c[3] == pbVar13[3]) {
          if (local_2c[4] == pbVar13[4]) {
            if (local_2c[5] == pbVar13[5]) {
              if (local_2c[6] == pbVar13[6]) {
                if (local_2c[7] == pbVar13[7]) {
                  local_60 = pbVar13 + 9;
                  if (local_2c[8] == pbVar13[8]) {
                    local_2c = local_2c + 8;
                    pbVar2 = pbVar13 + 9;
                    do {
                      pbVar10 = pbVar2;
                      if (pbVar3 <= pbVar10) {
                        pbVar10 = pbVar10 + -(int)pbVar13;
                        if (pbVar10 <= pbVar9) goto LAB_00018d1c;
                        local_68 = uVar11;
                        goto LAB_00018a24;
                      }
                      local_2c = local_2c + 1;
                      pbVar2 = pbVar10 + 1;
                    } while (*local_2c == *pbVar10);
                    pbVar10 = pbVar10 + -(int)pbVar13;
                    if (pbVar9 < pbVar10) {
                      pbVar9 = pbVar10;
                      local_68 = uVar11;
                      goto LAB_00018984;
                    }
LAB_00018d1c:
                    if ((pbVar9 == pbVar10) && (uVar11 < local_68)) {
                      local_68 = uVar11;
                    }
                    goto LAB_000189b4;
                  }
                }
                else {
                  local_60 = pbVar13 + 8;
                }
              }
              else {
                local_60 = pbVar13 + 7;
              }
            }
            else {
              local_60 = pbVar13 + 6;
            }
          }
          else {
            local_60 = pbVar13 + 5;
          }
        }
        else {
          local_60 = pbVar13 + 4;
        }
        local_60 = local_60 + (-1 - (int)pbVar13);
        if (pbVar9 < local_60) {
          pbVar9 = local_60;
          local_68 = uVar11;
        }
        else {
          if (uVar11 < local_68 && pbVar9 == local_60) {
            local_68 = uVar11;
          }
        }
        goto LAB_00018984;
      }
LAB_000189b4:
      pbVar10 = pbVar9;
    } while (puVar4 != puVar6);
LAB_000189ba:
    uVar11 = local_64 + 1 & 7;
    puVar7[local_64 - 7] = pbVar13;
    local_64 = uVar11;
    if (pbVar10 < (byte *)0x4) {
      if (local_68 < 0x2001 && pbVar10 == (byte *)0x3) {
        if (pbVar13 != pbVar14) {
          pbVar10 = (byte *)0x3;
LAB_00018a28:
          if (local_58 == pbVar13) {
            local_58 = local_58 + 4;
            local_6c[-2] = local_6c[-2] & 0x1f;
            *local_6c = *pbVar14;
            pbVar14 = pbVar14 + 1;
            local_6c = local_6c + 1;
          }
          else {
            uVar11 = (int)pbVar13 - (int)pbVar14;
            bVar5 = (byte)uVar11;
            if (uVar11 < 0x20) {
              bVar16 = uVar11 == 3;
              if (uVar11 < 4) {
                bVar16 = local_6c == local_3c;
              }
              if (bVar16) {
                local_3c[-2] = local_3c[-2] | bVar5 * '@';
                pbVar9 = local_6c;
              }
              else {
                *local_6c = bVar5;
                pbVar9 = local_6c + 1;
              }
              pbVar2 = pbVar9 + -1;
              do {
                pbVar15 = pbVar14 + 1;
                pbVar2 = pbVar2 + 1;
                *pbVar2 = *pbVar14;
                pbVar14 = pbVar15;
              } while (pbVar13 != pbVar15);
            }
            else {
              if (0x117 < uVar11) {
                local_6c = (byte *)_lzo1c_store_run(local_6c,pbVar14);
                pbVar14 = pbVar13;
                goto LAB_00018a4e;
              }
              pbVar9 = local_6c + 2;
              *local_6c = 0;
              local_6c = local_6c + 1;
              *local_6c = bVar5 - 0x20;
              do {
                pbVar2 = pbVar14 + 1;
                local_6c = local_6c + 1;
                *local_6c = *pbVar14;
                pbVar14 = pbVar2;
              } while (pbVar13 != pbVar2);
            }
            local_58 = pbVar13 + 4;
            pbVar14 = pbVar13;
            local_6c = pbVar9 + uVar11;
          }
          goto LAB_00018a4e;
        }
        pbVar13 = pbVar13 + 3;
        bVar5 = 0x40;
LAB_00018b8e:
        *local_6c = bVar5 | (byte)(local_68 - 1) & 0x1f;
        local_6c[1] = (byte)(local_68 - 1 >> 5);
        local_6c = local_6c + 2;
LAB_00018afc:
        if (pbVar12 <= pbVar13) goto LAB_000189fa;
        pbVar2 = pbVar14 + 1;
        pbVar9 = pbVar2;
        do {
          uVar8 = (uint)pbVar9[2] ^ (uVar8 ^ (uint)pbVar9[-1] << 10) << 5;
          *(byte **)(param_5 + (uVar8 * 0x27d7c000 >> 0x13) * 0x20) = pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar13);
        pbVar9 = pbVar13 + (-2 - (int)pbVar14);
        if (pbVar13 < pbVar14 + 2) {
          pbVar9 = (byte *)0x0;
        }
        pbVar10 = pbVar13 + (-1 - (int)pbVar14);
        if (pbVar13 < pbVar14 + 2) {
          pbVar10 = (byte *)0x1;
        }
        pbVar14 = pbVar2 + (int)pbVar10;
        uVar8 = (uint)pbVar14[2] ^ (uVar8 ^ (uint)pbVar2[(int)pbVar9] << 10) << 5;
      }
      else {
        if (pbVar12 <= pbVar13 + 1) {
          pbVar13 = pbVar14;
LAB_000189fa:
          if (pbVar13 != pbVar3) {
            local_6c = (byte *)_lzo1c_store_run(local_6c,pbVar13,(int)pbVar3 - (int)pbVar13);
          }
          *param_4 = (int)local_6c - (int)param_3;
          return 0;
        }
        uVar8 = (uint)pbVar13[3] ^ (uVar8 ^ (uint)*pbVar13 << 10) << 5;
        pbVar13 = pbVar13 + 1;
      }
      goto LAB_0001894c;
    }
LAB_00018a24:
    if (pbVar13 != pbVar14) goto LAB_00018a28;
LAB_00018a4e:
    pbVar13 = pbVar13 + (int)pbVar10;
    cVar1 = (char)pbVar10;
    if (pbVar10 < (byte *)0x9) {
      if (local_68 < 0x2001) {
        bVar5 = (cVar1 + -1) * ' ';
        goto LAB_00018b8e;
      }
      local_3c = local_6c + 3;
      *local_6c = cVar1 - 3U | 0x20;
      local_6c[1] = (byte)local_68 & 0x3f;
      local_6c[2] = (byte)(local_68 >> 6);
      local_6c = local_3c;
      goto LAB_00018afc;
    }
    if (pbVar10 < (byte *)0x23) {
      *local_6c = cVar1 - 3U | 0x20;
    }
    else {
      *local_6c = 0x20;
      for (pbVar10 = pbVar10 + -0x22; local_6c = local_6c + 1, (byte *)0xff < pbVar10;
          pbVar10 = pbVar10 + -0xff) {
        *local_6c = 0;
      }
      *local_6c = (byte)pbVar10;
    }
    local_3c = local_6c + 3;
    local_6c[1] = (byte)local_68 & 0x3f;
    local_6c[2] = (byte)(local_68 >> 6);
    local_6c = local_3c;
    if (pbVar12 <= pbVar13) goto LAB_000189fa;
    pbVar2 = pbVar14 + 1;
    pbVar9 = pbVar2;
    do {
      uVar8 = (uint)pbVar9[2] ^ (uVar8 ^ (uint)pbVar9[-1] << 10) << 5;
      *(byte **)(param_5 + (uVar8 * 0x27d7c000 >> 0x13) * 0x20) = pbVar9;
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 < pbVar13);
    pbVar9 = pbVar13 + (-2 - (int)pbVar14);
    pbVar10 = pbVar13 + (-1 - (int)pbVar14);
    if (pbVar13 < pbVar14 + 2) {
      pbVar9 = (byte *)0x0;
      pbVar10 = (byte *)0x1;
    }
    pbVar14 = pbVar2 + (int)pbVar10;
    uVar8 = (uint)pbVar14[2] ^ (uVar8 ^ (uint)pbVar2[(int)pbVar9] << 10) << 5;
  } while( true );
}
