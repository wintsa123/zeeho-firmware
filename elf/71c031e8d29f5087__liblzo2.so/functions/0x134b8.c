// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_000134ec、LAB_000135a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000134b8
// 地址：0x134b8
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000134b8(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar13;
  byte *pbVar12;
  byte *pbVar14;
  byte *pbVar15;
  uint local_30;
  byte *local_2c;

  pbVar15 = param_1 + param_2 + -9;
  pbVar10 = param_1 + 1;
  pbVar8 = param_1 + param_2;
  memset(param_5,0,0x10000);
  pbVar3 = param_3;
  pbVar13 = param_1;
  local_2c = pbVar15;
LAB_000134ec:
  do {
    uVar5 = (uint)pbVar10[3];
    uVar9 = (uint)*pbVar10 ^ ((uint)pbVar10[1] ^ ((uint)pbVar10[2] ^ uVar5 << 6) << 5) << 5;
    uVar6 = uVar9 * 0x42000 >> 0x12;
    pbVar14 = *(byte **)((int)param_5 + uVar6 * 4);
    puVar7 = (undefined4 *)((int)param_5 + uVar6 * 4);
    if (param_1 <= pbVar14) {
      uVar6 = (int)pbVar10 - (int)pbVar14;
      local_30 = uVar6 - 1;
      if (local_30 < 0xffff) {
        if ((uVar6 < 0x2001) || (pbVar14[3] == uVar5)) {
LAB_000135a8:
          if (((uint)*pbVar14 == (uint)*pbVar10) &&
             (((uint)pbVar14[1] == (uint)pbVar10[1] && ((uint)pbVar14[2] == (uint)pbVar10[2])))) {
            *puVar7 = pbVar10;
            pbVar4 = pbVar3;
            pbVar11 = pbVar13;
            if (pbVar10 != pbVar13) {
              if (pbVar10 == local_2c) {
                local_2c = pbVar10 + 4;
                pbVar3[-2] = pbVar3[-2] & 0x1f;
                pbVar11 = pbVar13 + 1;
                pbVar4 = pbVar3 + 1;
                *pbVar3 = *pbVar13;
              }
              else {
                uVar5 = (int)pbVar10 - (int)pbVar13;
                pbVar11 = pbVar10;
                if (uVar5 < 0x20) {
                  *pbVar3 = (byte)uVar5;
                  do {
                    pbVar12 = pbVar13 + 1;
                    pbVar4 = pbVar4 + 1;
                    *pbVar4 = *pbVar13;
                    pbVar13 = pbVar12;
                  } while (pbVar10 != pbVar12);
                  local_2c = pbVar10 + 4;
                  pbVar4 = pbVar3 + uVar5 + 1;
                }
                else if (uVar5 < 0x118) {
                  *pbVar3 = 0;
                  pbVar4 = pbVar3 + 1;
                  *pbVar4 = (byte)uVar5 - 0x20;
                  do {
                    pbVar12 = pbVar13 + 1;
                    pbVar4 = pbVar4 + 1;
                    *pbVar4 = *pbVar13;
                    pbVar13 = pbVar12;
                  } while (pbVar10 != pbVar12);
                  local_2c = pbVar10 + 4;
                  pbVar4 = pbVar3 + uVar5 + 2;
                }
                else {
                  pbVar4 = (byte *)_lzo1b_store_run(pbVar3,pbVar13);
                }
              }
            }
            bVar1 = (byte)(uVar6 >> 8);
            if (pbVar14[3] == pbVar10[3]) {
              if (pbVar14[4] != pbVar10[4]) {
                pbVar3 = pbVar10 + 5;
                goto LAB_000135e8;
              }
              if (pbVar14[5] != pbVar10[5]) {
                pbVar3 = pbVar10 + 6;
                goto LAB_000135e8;
              }
              if (pbVar14[6] != pbVar10[6]) {
                pbVar3 = pbVar10 + 7;
                goto LAB_000135e8;
              }
              if (pbVar14[7] != pbVar10[7]) {
                pbVar3 = pbVar10 + 8;
                goto LAB_000135e8;
              }
              pbVar3 = pbVar10 + 9;
              if (pbVar14[8] != pbVar10[8]) goto LAB_000135e8;
              pbVar14 = pbVar14 + 8;
              do {
                pbVar10 = pbVar3;
                if (pbVar8 <= pbVar10) break;
                pbVar14 = pbVar14 + 1;
                pbVar3 = pbVar10 + 1;
              } while (*pbVar14 == *pbVar10);
              uVar5 = (int)pbVar10 - (int)pbVar11;
              if (uVar5 < 0x23) {
                *pbVar4 = (char)uVar5 - 3U | 0x20;
              }
              else {
                *pbVar4 = 0x20;
                for (uVar5 = uVar5 - 0x22; pbVar4 = pbVar4 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff)
                {
                  *pbVar4 = 0;
                }
                *pbVar4 = (byte)uVar5;
              }
              pbVar3 = pbVar4 + 3;
              pbVar4[1] = (byte)uVar6;
              pbVar4[2] = bVar1;
            }
            else {
              pbVar3 = pbVar10 + 4;
LAB_000135e8:
              pbVar10 = pbVar3 + -1;
              cVar2 = (char)pbVar10 - (char)pbVar11;
              if (uVar6 < 0x2001) {
                pbVar3 = pbVar4 + 2;
                *pbVar4 = (byte)local_30 & 0x1f | (cVar2 + -1) * ' ';
                pbVar4[1] = (byte)(local_30 >> 5);
              }
              else {
                pbVar4[1] = (byte)uVar6;
                *pbVar4 = cVar2 - 3U | 0x20;
                pbVar3 = pbVar4 + 3;
                pbVar4[2] = bVar1;
              }
            }
            if (pbVar15 <= pbVar10) goto LAB_00013540;
            *(byte **)((int)param_5 +
                      (((uint)pbVar11[1] ^
                       ((uint)pbVar11[2] ^ ((uint)pbVar11[3] ^ (uint)pbVar11[4] << 6) << 5) << 5) *
                       0x42000 >> 0x12) * 4) = pbVar11 + 1;
            *(byte **)((int)param_5 +
                      (((uint)pbVar11[2] ^
                       ((uint)pbVar11[3] ^ ((uint)pbVar11[4] ^ (uint)pbVar11[5] << 6) << 5) << 5) *
                       0x42000 >> 0x12) * 4) = pbVar11 + 2;
            pbVar13 = pbVar10;
            goto LAB_000134ec;
          }
        }
        else {
          uVar6 = uVar9 * 0x21 >> 5 & 0x7ff ^ 0x201f;
          pbVar14 = *(byte **)((int)param_5 + uVar6 * 4);
          puVar7 = (undefined4 *)((int)param_5 + uVar6 * 4);
          if (param_1 <= pbVar14) {
            uVar6 = (int)pbVar10 - (int)pbVar14;
            local_30 = uVar6 - 1;
            if ((local_30 < 0xffff) && ((uVar6 < 0x2001 || (pbVar14[3] == uVar5))))
            goto LAB_000135a8;
          }
        }
      }
    }
    *puVar7 = pbVar10;
    pbVar10 = pbVar10 + 1;
    if (pbVar15 <= pbVar10) {
      pbVar10 = pbVar13;
LAB_00013540:
      if (pbVar10 != pbVar8) {
        pbVar3 = (byte *)_lzo1b_store_run(pbVar3,pbVar10,(int)pbVar8 - (int)pbVar10);
      }
      *param_4 = (int)pbVar3 - (int)param_3;
      return 0;
    }
  } while( true );
}
