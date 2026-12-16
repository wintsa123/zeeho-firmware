// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _lzo1c_store_run，操作全局量 LAB_0001855a、LAB_000185ca，根据条件分支处理，包含循环遍历。
// 名称：FUN_000184a0
// 地址：0x184a0
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000184a0(byte *param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  uint local_64;
  byte *local_38;
  byte *local_34;

  uVar10 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar2 = param_1 + param_2 + -9;
  local_64 = 1;
  pbVar5 = param_1 + param_2;
  local_34 = param_3 + 1;
  *(byte **)(param_5 + (uVar10 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  uVar10 = (uint)param_1[3] ^ (uVar10 ^ (uint)*param_1 << 10) << 5;
  pbVar9 = param_1 + 1;
  pbVar4 = param_3;
  pbVar14 = param_1;
  local_38 = pbVar2;
  do {
    pbVar11 = (byte *)0x0;
    iVar6 = param_5 + (uVar10 * 0x4faf8000 >> 0x14) * 0x10;
    puVar8 = (undefined4 *)(iVar6 + -4);
    uVar12 = 0;
    do {
      puVar8 = puVar8 + 1;
      pbVar7 = (byte *)*puVar8;
      if ((pbVar7 < param_1) || (uVar3 = (int)pbVar9 - (int)pbVar7, 0x3ffe < uVar3 - 1)) {
        *puVar8 = pbVar9;
      }
      else if (pbVar7[(int)pbVar11] == pbVar9[(int)pbVar11]) {
        if (((*pbVar7 == *pbVar9) && (pbVar7[1] == pbVar9[1])) && (pbVar7[2] == pbVar9[2])) {
          if (pbVar7[3] == pbVar9[3]) {
            if (pbVar7[4] == pbVar9[4]) {
              if (pbVar7[5] == pbVar9[5]) {
                if (pbVar7[6] == pbVar9[6]) {
                  if (pbVar7[7] == pbVar9[7]) {
                    if (pbVar7[8] == pbVar9[8]) {
                      if ((pbVar11 < (byte *)0x9) || (uVar3 < uVar12)) {
                        pbVar11 = (byte *)0x9;
                        uVar12 = uVar3;
                        goto LAB_0001855a;
                      }
                      goto LAB_000185ca;
                    }
                    pbVar7 = pbVar9 + 9;
                  }
                  else {
                    pbVar7 = pbVar9 + 8;
                  }
                }
                else {
                  pbVar7 = pbVar9 + 7;
                }
              }
              else {
                pbVar7 = pbVar9 + 6;
              }
            }
            else {
              pbVar7 = pbVar9 + 5;
            }
          }
          else {
            pbVar7 = pbVar9 + 4;
          }
          pbVar7 = pbVar7 + (-1 - (int)pbVar9);
          if (pbVar11 < pbVar7) {
            pbVar11 = pbVar7;
            uVar12 = uVar3;
          }
          else if (uVar3 < uVar12 && pbVar11 == pbVar7) {
            uVar12 = uVar3;
          }
        }
        else {
LAB_000185ca:
        }
      }
LAB_0001855a:
    } while ((undefined4 *)(iVar6 + 0xc) != puVar8);
    *(byte **)(iVar6 + local_64 * 4) = pbVar9;
    if ((byte *)0x3 < pbVar11) {
      if (pbVar9 != pbVar14) {
LAB_000185d2:
        if (pbVar9 == local_38) {
          local_38 = pbVar9 + 4;
          pbVar4[-2] = pbVar4[-2] & 0x1f;
          *pbVar4 = *pbVar14;
          pbVar4 = pbVar4 + 1;
          pbVar14 = pbVar14 + 1;
        }
        else {
          uVar3 = (int)pbVar9 - (int)pbVar14;
          bVar1 = (byte)uVar3;
          if (uVar3 < 0x20) {
            bVar15 = uVar3 == 3;
            if (uVar3 < 4) {
              bVar15 = pbVar4 == local_34;
            }
            if (bVar15) {
              local_34[-2] = local_34[-2] | bVar1 * '@';
            }
            else {
              *pbVar4 = bVar1;
              pbVar4 = pbVar4 + 1;
            }
            pbVar7 = pbVar4 + -1;
            do {
              pbVar13 = pbVar14 + 1;
              pbVar7 = pbVar7 + 1;
              *pbVar7 = *pbVar14;
              pbVar14 = pbVar13;
            } while (pbVar9 != pbVar13);
            local_38 = pbVar9 + 4;
            pbVar4 = pbVar4 + uVar3;
            pbVar14 = pbVar9;
          }
          else if (uVar3 < 0x118) {
            *pbVar4 = 0;
            pbVar7 = pbVar4 + 1;
            *pbVar7 = bVar1 - 0x20;
            do {
              pbVar13 = pbVar14 + 1;
              pbVar7 = pbVar7 + 1;
              *pbVar7 = *pbVar14;
              pbVar14 = pbVar13;
            } while (pbVar9 != pbVar13);
            local_38 = pbVar9 + 4;
            pbVar4 = pbVar4 + uVar3 + 2;
            pbVar14 = pbVar9;
          }
          else {
            pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar14);
            pbVar14 = pbVar9;
          }
        }
      }
      pbVar7 = pbVar9 + (int)pbVar11;
      if (pbVar11 < (byte *)0x9) {
        if (uVar12 < 0x2001) goto LAB_0001876c;
        local_34 = pbVar4 + 3;
        *pbVar4 = (char)pbVar11 - 3U | 0x20;
        pbVar4[1] = (byte)uVar12 & 0x3f;
        pbVar4[2] = (byte)(uVar12 >> 6);
        pbVar4 = local_34;
LAB_000186da:
        if (pbVar7 < pbVar2) {
          pbVar11 = pbVar14 + 1;
          pbVar9 = pbVar11;
          do {
            uVar10 = (uint)pbVar9[2] ^ (uVar10 ^ (uint)pbVar9[-1] << 10) << 5;
            *(byte **)(param_5 + (uVar10 * 0x4faf8000 >> 0x14) * 0x10) = pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (pbVar9 < pbVar7);
          pbVar9 = pbVar7 + (-2 - (int)pbVar14);
          if (pbVar7 < pbVar14 + 2) {
            pbVar9 = (byte *)0x0;
          }
          pbVar13 = pbVar7 + (-1 - (int)pbVar14);
          if (pbVar7 < pbVar14 + 2) {
            pbVar13 = (byte *)0x1;
          }
          pbVar14 = pbVar11 + (int)pbVar13;
          uVar10 = (uint)pbVar14[2] ^ (uVar10 ^ (uint)pbVar11[(int)pbVar9] << 10) << 5;
          goto LAB_000186a8;
        }
      }
      else {
        if (pbVar7 < pbVar5) {
          pbVar9 = pbVar7 + ~uVar12;
          do {
            pbVar9 = pbVar9 + 1;
            pbVar11 = pbVar7 + 1;
            if (*pbVar9 != *pbVar7) break;
            pbVar7 = pbVar11;
          } while (pbVar5 != pbVar11);
        }
        uVar3 = (int)pbVar7 - (int)pbVar14;
        pbVar9 = pbVar4;
        if (uVar3 < 0x23) {
          *pbVar4 = (char)uVar3 - 3U | 0x20;
        }
        else {
          *pbVar4 = 0x20;
          for (uVar3 = uVar3 - 0x22; pbVar9 = pbVar9 + 1, 0xff < uVar3; uVar3 = uVar3 - 0xff) {
            *pbVar9 = 0;
          }
          *pbVar9 = (byte)uVar3;
        }
        pbVar4 = pbVar9 + 3;
        pbVar9[1] = (byte)uVar12 & 0x3f;
        pbVar9[2] = (byte)(uVar12 >> 6);
        if (pbVar7 < pbVar2) {
          pbVar11 = pbVar14 + 1;
          pbVar9 = pbVar11;
          do {
            uVar10 = (uint)pbVar9[2] ^ (uVar10 ^ (uint)pbVar9[-1] << 10) << 5;
            *(byte **)(param_5 + (uVar10 * 0x4faf8000 >> 0x14) * 0x10) = pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (pbVar9 < pbVar7);
          pbVar9 = pbVar7 + (-2 - (int)pbVar14);
          pbVar13 = pbVar7 + ~(uint)pbVar14;
          if (pbVar7 < pbVar14 + 2) {
            pbVar9 = (byte *)0x0;
            pbVar13 = (byte *)0x1;
          }
          pbVar14 = pbVar13 + (int)pbVar11;
          uVar10 = (uint)pbVar14[2] ^ (uVar10 ^ (uint)pbVar11[(int)pbVar9] << 10) << 5;
          local_34 = pbVar4;
          goto LAB_000186a8;
        }
      }
      pbVar14 = pbVar7;
LAB_0001858e:
      if (pbVar14 != pbVar5) {
        pbVar4 = (byte *)_lzo1c_store_run(pbVar4,pbVar14,(int)pbVar5 - (int)pbVar14);
      }
      *param_4 = (int)pbVar4 - (int)param_3;
      return 0;
    }
    if (uVar12 < 0x2001 && pbVar11 == (byte *)0x3) {
      if (pbVar9 != pbVar14) goto LAB_000185d2;
      pbVar7 = pbVar9 + 3;
LAB_0001876c:
      *pbVar4 = (byte)(uVar12 - 1) & 0x1f | ((char)pbVar11 + -1) * ' ';
      pbVar4[1] = (byte)(uVar12 - 1 >> 5);
      pbVar4 = pbVar4 + 2;
      goto LAB_000186da;
    }
    pbVar7 = pbVar9 + 1;
    if (pbVar2 <= pbVar7) goto LAB_0001858e;
    uVar10 = (uint)pbVar9[3] ^ (uVar10 ^ (uint)*pbVar9 << 10) << 5;
LAB_000186a8:
    local_64 = local_64 + 1 & 3;
    pbVar9 = pbVar7;
  } while( true );
}
