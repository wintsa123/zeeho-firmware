// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_000151b8、LAB_00015220，根据条件分支处理，包含循环遍历。
// 名称：FUN_00015150
// 地址：0x15150
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00015150(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 *puVar15;
  bool bVar16;
  uint local_60;
  byte *local_3c;
  byte *local_2c;

  pbVar11 = param_1 + param_2 + -9;
  pbVar5 = param_1 + param_2;
  memset(param_5,0,0x40000);
  uVar6 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  local_60 = 1;
  *(byte **)((uVar6 * 0x9f5f & 0x3ffe0) + (int)param_5) = param_1;
  uVar6 = (uint)param_1[3] ^ (uVar6 ^ (uint)*param_1 << 10) << 5;
  pbVar10 = param_1 + 1;
  pbVar9 = param_3;
  local_3c = pbVar11;
LAB_000151b8:
  do {
    pbVar12 = (byte *)0x0;
    puVar7 = (undefined4 *)((int)param_5 + (uVar6 * 0x27d7c000 >> 0x13) * 0x20);
    puVar15 = puVar7 + 8;
    uVar14 = 0;
    do {
      while( true ) {
        puVar8 = puVar7;
        puVar7 = puVar8 + 1;
        local_2c = (byte *)*puVar8;
        if ((local_2c != (byte *)0x0) && (uVar3 = (int)pbVar10 - (int)local_2c, uVar3 < 0x10000))
        break;
        *puVar8 = pbVar10;
        pbVar13 = pbVar12;
        uVar3 = uVar14;
        if (puVar15 == puVar7) goto LAB_00015220;
      }
      if (local_2c[(int)pbVar12] == pbVar10[(int)pbVar12]) {
        if (((*local_2c == *pbVar10) && (local_2c[1] == pbVar10[1])) && (local_2c[2] == pbVar10[2]))
        {
          if (local_2c[3] == pbVar10[3]) {
            if (local_2c[4] == pbVar10[4]) {
              if (local_2c[5] == pbVar10[5]) {
                if (local_2c[6] == pbVar10[6]) {
                  if (local_2c[7] == pbVar10[7]) {
                    pbVar2 = pbVar10 + 9;
                    if (local_2c[8] == pbVar10[8]) {
                      local_2c = local_2c + 8;
                      do {
                        pbVar13 = pbVar2;
                        if (pbVar5 <= pbVar13) {
                          pbVar13 = pbVar13 + -(int)pbVar10;
                          if (pbVar12 < pbVar13) goto LAB_000152a4;
                          goto LAB_00015560;
                        }
                        local_2c = local_2c + 1;
                        pbVar2 = pbVar13 + 1;
                      } while (*local_2c == *pbVar13);
                      pbVar13 = pbVar13 + -(int)pbVar10;
                      if (pbVar12 < pbVar13) {
                        pbVar12 = pbVar13;
                        uVar14 = uVar3;
                        goto LAB_00015204;
                      }
LAB_00015560:
                      if ((pbVar12 == pbVar13) && (uVar3 < uVar14)) {
                        uVar14 = uVar3;
                      }
                      goto LAB_00015294;
                    }
                  }
                  else {
                    pbVar2 = pbVar10 + 8;
                  }
                }
                else {
                  pbVar2 = pbVar10 + 7;
                }
              }
              else {
                pbVar2 = pbVar10 + 6;
              }
            }
            else {
              pbVar2 = pbVar10 + 5;
            }
          }
          else {
            pbVar2 = pbVar10 + 4;
          }
          pbVar2 = pbVar2 + (-1 - (int)pbVar10);
          if (pbVar12 < pbVar2) {
            pbVar12 = pbVar2;
            uVar14 = uVar3;
          }
          else if (uVar3 < uVar14 && pbVar12 == pbVar2) {
            uVar14 = uVar3;
          }
        }
        else {
LAB_00015294:
        }
      }
LAB_00015204:
      pbVar13 = pbVar12;
      uVar3 = uVar14;
    } while (puVar15 != puVar7);
LAB_00015220:
    uVar14 = local_60 + 1 & 7;
    puVar8[local_60 - 7] = pbVar10;
    local_60 = uVar14;
    if ((byte *)0x3 < pbVar13) {
LAB_000152a4:
      if (pbVar10 != param_1) {
LAB_000152a8:
        if (pbVar10 == local_3c) {
          local_3c = pbVar10 + 4;
          pbVar9[-2] = pbVar9[-2] & 0x1f;
          *pbVar9 = *param_1;
          param_1 = param_1 + 1;
          pbVar9 = pbVar9 + 1;
        }
        else {
          uVar14 = (int)pbVar10 - (int)param_1;
          if (uVar14 < 0x20) {
            *pbVar9 = (byte)uVar14;
            pbVar12 = pbVar9;
            do {
              pbVar2 = param_1 + 1;
              pbVar12 = pbVar12 + 1;
              *pbVar12 = *param_1;
              param_1 = pbVar2;
            } while (pbVar10 != pbVar2);
            local_3c = pbVar10 + 4;
            param_1 = pbVar10;
            pbVar9 = pbVar9 + uVar14 + 1;
          }
          else if (uVar14 < 0x118) {
            *pbVar9 = 0;
            pbVar12 = pbVar9 + 1;
            *pbVar12 = (byte)uVar14 - 0x20;
            do {
              pbVar2 = param_1 + 1;
              pbVar12 = pbVar12 + 1;
              *pbVar12 = *param_1;
              param_1 = pbVar2;
            } while (pbVar10 != pbVar2);
            local_3c = pbVar10 + 4;
            param_1 = pbVar10;
            pbVar9 = pbVar9 + uVar14 + 2;
          }
          else {
            pbVar9 = (byte *)_lzo1b_store_run(pbVar9,param_1);
            param_1 = pbVar10;
          }
        }
      }
      pbVar10 = pbVar10 + (int)pbVar13;
      bVar4 = (byte)(uVar3 >> 8);
      cVar1 = (char)pbVar13;
      if (pbVar13 < (byte *)0x9) {
        if (uVar3 < 0x2001) {
          bVar4 = (cVar1 + -1) * ' ';
          goto LAB_0001542e;
        }
        pbVar9[1] = (byte)uVar3;
        *pbVar9 = cVar1 - 3U | 0x20;
        pbVar12 = pbVar9 + 3;
        pbVar9[2] = bVar4;
LAB_000153b6:
        if (pbVar11 <= pbVar10) goto LAB_00015264;
        pbVar2 = param_1 + 1;
        pbVar9 = pbVar2;
        do {
          uVar6 = (uint)pbVar9[2] ^ (uVar6 ^ (uint)pbVar9[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar6 * 0x27d7c000 >> 0x13) * 0x20) = pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar10);
        bVar16 = param_1 + 2 <= pbVar10;
        pbVar9 = pbVar10 + (-2 - (int)param_1);
        param_1 = pbVar10 + (-1 - (int)param_1);
      }
      else {
        if (pbVar13 < (byte *)0x23) {
          *pbVar9 = cVar1 - 3U | 0x20;
        }
        else {
          *pbVar9 = 0x20;
          for (pbVar13 = pbVar13 + -0x22; pbVar9 = pbVar9 + 1, (byte *)0xff < pbVar13;
              pbVar13 = pbVar13 + -0xff) {
            *pbVar9 = 0;
          }
          *pbVar9 = (byte)pbVar13;
        }
        pbVar12 = pbVar9 + 3;
        pbVar9[1] = (byte)uVar3;
        pbVar9[2] = bVar4;
        if (pbVar11 <= pbVar10) goto LAB_00015264;
        pbVar2 = param_1 + 1;
        pbVar9 = pbVar2;
        do {
          uVar6 = (uint)pbVar9[2] ^ (uVar6 ^ (uint)pbVar9[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar6 * 0x27d7c000 >> 0x13) * 0x20) = pbVar9;
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar10);
        bVar16 = param_1 + 2 <= pbVar10;
        pbVar9 = pbVar10 + (-2 - (int)param_1);
        param_1 = pbVar10 + (-1 - (int)param_1);
      }
      if (!bVar16) {
        pbVar9 = (byte *)0x0;
        param_1 = (byte *)0x1;
      }
      param_1 = pbVar2 + (int)param_1;
      uVar6 = (uint)param_1[2] ^ (uVar6 ^ (uint)pbVar2[(int)pbVar9] << 10) << 5;
      pbVar9 = pbVar12;
      goto LAB_000151b8;
    }
    if (!(0x2000 < uVar3 || pbVar13 != (byte *)0x3)) {
      if (pbVar10 != param_1) {
        pbVar13 = (byte *)0x3;
        goto LAB_000152a8;
      }
      pbVar10 = pbVar10 + 3;
      bVar4 = 0x40;
LAB_0001542e:
      pbVar12 = pbVar9 + 2;
      *pbVar9 = bVar4 | (byte)(uVar3 - 1) & 0x1f;
      pbVar9[1] = (byte)(uVar3 - 1 >> 5);
      goto LAB_000153b6;
    }
    if (pbVar11 <= pbVar10 + 1) {
      pbVar10 = param_1;
      pbVar12 = pbVar9;
LAB_00015264:
      if (pbVar10 != pbVar5) {
        pbVar12 = (byte *)_lzo1b_store_run(pbVar12,pbVar10,(int)pbVar5 - (int)pbVar10);
      }
      *param_4 = (int)pbVar12 - (int)param_3;
      return 0;
    }
    uVar6 = (uint)pbVar10[3] ^ (uVar6 ^ (uint)*pbVar10 << 10) << 5;
    pbVar10 = pbVar10 + 1;
  } while( true );
}
