// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_000171da、LAB_000173b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017174
// 地址：0x17174
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017174(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  bool bVar18;
  uint local_64;
  byte *local_54;
  byte *local_34;

  uVar14 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar2 = param_1 + param_2 + -9;
  pbVar15 = param_1 + param_2;
  local_34 = param_3 + 1;
  *(byte **)(param_5 + (uVar14 * 0x9f5f >> 4 & 0x3ffe) * 4) = param_1;
  local_64 = (uint)param_1[3] ^ (uVar14 ^ (uint)*param_1 << 10) << 5;
  uVar14 = 1;
  pbVar5 = param_3;
  pbVar16 = param_1;
  pbVar9 = param_1 + 1;
  local_54 = pbVar2;
LAB_000171da:
  do {
    iVar3 = 2;
    pbVar6 = pbVar9 + 9;
    puVar11 = (undefined4 *)(param_5 + (local_64 * 0x27d7c000 >> 0x13) * 8);
    puVar1 = puVar11;
    pbVar4 = (byte *)0x0;
    uVar8 = 0;
    do {
      puVar12 = puVar1;
      pbVar7 = (byte *)*puVar12;
      pbVar13 = pbVar4;
      if (param_1 <= pbVar7) {
        uVar17 = (int)pbVar9 - (int)pbVar7;
        if ((uVar17 - 1 < 0x3fff) && (pbVar7[(int)pbVar4] == pbVar9[(int)pbVar4])) {
          if ((*pbVar7 == *pbVar9) && ((pbVar7[1] == pbVar9[1] && (pbVar7[2] == pbVar9[2])))) {
            if (pbVar7[3] == pbVar9[3]) {
              if (pbVar7[4] == pbVar9[4]) {
                if (pbVar7[5] == pbVar9[5]) {
                  if (pbVar7[6] == pbVar9[6]) {
                    if (pbVar7[7] == pbVar9[7]) {
                      pbVar13 = pbVar6;
                      if (pbVar7[8] == pbVar9[8]) {
                        puVar12[iVar3 + uVar14 + -2] = pbVar9;
                        if (pbVar9 == pbVar16) goto LAB_000173b4;
                        pbVar13 = (byte *)0x9;
                        goto LAB_00017298;
                      }
                    }
                    else {
                      pbVar13 = pbVar9 + 8;
                    }
                  }
                  else {
                    pbVar13 = pbVar9 + 7;
                  }
                }
                else {
                  pbVar13 = pbVar9 + 6;
                }
              }
              else {
                pbVar13 = pbVar9 + 5;
              }
            }
            else {
              pbVar13 = pbVar9 + 4;
            }
            pbVar13 = pbVar13 + (-1 - (int)pbVar9);
            if (pbVar4 < pbVar13) {
              uVar8 = uVar17;
              goto LAB_0001723e;
            }
          }
          pbVar13 = pbVar4;
        }
      }
LAB_0001723e:
      uVar17 = uVar8;
      iVar3 = 1;
      puVar1 = puVar12 + 1;
      pbVar4 = pbVar13;
      uVar8 = uVar17;
    } while (puVar11 + 2 != puVar12 + 1);
    puVar12[uVar14 - 1] = pbVar9;
    if ((byte *)0x3 < pbVar13) {
      if (pbVar9 == pbVar16) {
LAB_000172bc:
        pbVar6 = pbVar9 + (int)pbVar13;
        if (pbVar13 < (byte *)0x9) {
LAB_000172c2:
          if (uVar17 < 0x2001) {
            bVar10 = ((char)pbVar13 + -1) * ' ';
            goto LAB_00017488;
          }
          pbVar4 = pbVar5 + 3;
          *pbVar5 = (char)pbVar13 - 3U | 0x20;
          pbVar5[1] = (byte)uVar17 & 0x3f;
          pbVar5[2] = (byte)(uVar17 >> 6);
          local_34 = pbVar4;
          goto LAB_000172ec;
        }
      }
      else {
LAB_00017298:
        if (local_54 == pbVar9) {
          local_54 = local_54 + 4;
          pbVar5[-2] = pbVar5[-2] & 0x1f;
          *pbVar5 = *pbVar16;
          pbVar5 = pbVar5 + 1;
          pbVar16 = pbVar16 + 1;
          goto LAB_000172bc;
        }
        uVar8 = (int)pbVar9 - (int)pbVar16;
        bVar10 = (byte)uVar8;
        if (uVar8 < 0x20) {
          bVar18 = uVar8 == 3;
          if (uVar8 < 4) {
            bVar18 = pbVar5 == local_34;
          }
          if (bVar18) {
            local_34[-2] = local_34[-2] | bVar10 * '@';
            pbVar6 = pbVar5;
          }
          else {
            *pbVar5 = bVar10;
            pbVar6 = pbVar5 + 1;
          }
          pbVar5 = pbVar6 + -1;
          do {
            local_54 = pbVar16;
            pbVar16 = local_54 + 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *local_54;
          } while (pbVar16 != pbVar9);
        }
        else {
          if (0x117 < uVar8) {
            pbVar5 = (byte *)_lzo1c_store_run(pbVar5,pbVar16);
            pbVar16 = pbVar9;
            goto LAB_000172bc;
          }
          pbVar6 = pbVar5 + 2;
          *pbVar5 = 0;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = bVar10 - 0x20;
          do {
            local_54 = pbVar16;
            pbVar16 = local_54 + 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *local_54;
          } while (pbVar16 != pbVar9);
        }
        local_54 = local_54 + 5;
        pbVar5 = pbVar6 + uVar8;
        pbVar6 = pbVar9 + (int)pbVar13;
        if (pbVar13 < (byte *)0x9) goto LAB_000172c2;
      }
LAB_000173b4:
      if (pbVar6 < pbVar15) {
        pbVar9 = pbVar6 + ~uVar17;
        do {
          pbVar9 = pbVar9 + 1;
          pbVar4 = pbVar6 + 1;
          if (*pbVar9 != *pbVar6) break;
          pbVar6 = pbVar4;
        } while (pbVar15 != pbVar4);
      }
      uVar8 = (int)pbVar6 - (int)pbVar16;
      if (uVar8 < 0x23) {
        *pbVar5 = (char)uVar8 - 3U | 0x20;
      }
      else {
        *pbVar5 = 0x20;
        for (uVar8 = uVar8 - 0x22; pbVar5 = pbVar5 + 1, 0xff < uVar8; uVar8 = uVar8 - 0xff) {
          *pbVar5 = 0;
        }
        *pbVar5 = (byte)uVar8;
      }
      pbVar4 = pbVar5 + 3;
      pbVar5[1] = (byte)uVar17 & 0x3f;
      pbVar5[2] = (byte)(uVar17 >> 6);
      if (pbVar2 <= pbVar6) {
LAB_00017552:
        pbVar16 = pbVar6;
LAB_0001726e:
        if (pbVar16 != pbVar15) {
          pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar16,(int)pbVar15 - (int)pbVar16);
        }
        *param_4 = (int)pbVar4 - (int)param_3;
        return 0;
      }
      uVar8 = (uint)pbVar16[3] ^ (local_64 ^ (uint)*pbVar16 << 10) << 5;
      *(byte **)(param_5 + ((uVar8 * 0x9f5f >> 4 & 0x3ffe) + (uVar14 ^ 1)) * 4) = pbVar16 + 1;
      bVar10 = pbVar16[4];
      uVar8 = uVar8 ^ (uint)pbVar16[1] << 10;
      pbVar5 = pbVar16;
      local_34 = pbVar4;
LAB_0001733e:
      pbVar16 = pbVar6;
      *(byte **)(param_5 + (((uint)bVar10 ^ uVar8 << 5) * 0x9f5f >> 4 & 0x3ffe | uVar14) * 4) =
           pbVar5 + 2;
      local_64 = (uint)pbVar16[2] ^ ((uint)pbVar16[1] ^ (uint)*pbVar16 << 5) << 5;
      uVar14 = uVar14 + 1 & 1;
      pbVar5 = pbVar4;
      pbVar9 = pbVar16;
      goto LAB_000171da;
    }
    bVar18 = uVar17 == 0x2000;
    if (uVar17 < 0x2001) {
      bVar18 = pbVar13 == (byte *)0x3;
    }
    if (bVar18) {
      if (pbVar9 != pbVar16) {
        pbVar13 = (byte *)0x3;
        goto LAB_00017298;
      }
      pbVar6 = pbVar9 + 3;
      bVar10 = 0x40;
LAB_00017488:
      pbVar4 = pbVar5 + 2;
      *pbVar5 = bVar10 | (byte)(uVar17 - 1) & 0x1f;
      pbVar5[1] = (byte)(uVar17 - 1 >> 5);
LAB_000172ec:
      if (pbVar2 <= pbVar6) goto LAB_00017552;
      uVar8 = (uint)pbVar16[3] ^ (local_64 ^ (uint)*pbVar16 << 10) << 5;
      *(byte **)(param_5 + ((uVar8 * 0x9f5f >> 4 & 0x3ffe) + (uVar14 ^ 1)) * 4) = pbVar16 + 1;
      bVar10 = pbVar16[4];
      uVar8 = uVar8 ^ (uint)pbVar16[1] << 10;
      pbVar5 = pbVar16;
      goto LAB_0001733e;
    }
    pbVar4 = pbVar5;
    if (pbVar2 <= pbVar9 + 1) goto LAB_0001726e;
    local_64 = (uint)pbVar9[3] ^ (local_64 ^ (uint)*pbVar9 << 10) << 5;
    uVar14 = uVar14 ^ 1;
    pbVar9 = pbVar9 + 1;
  } while( true );
}
