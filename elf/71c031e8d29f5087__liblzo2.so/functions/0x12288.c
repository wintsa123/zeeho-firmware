// 功能：实现 lzo1_99_compress：转换、编码或序列化数据；调用 _lzo1b_store_run、memset，操作全局量 LAB_0001236a、LAB_0001234e，根据条件分支处理，包含循环遍历。
// 名称：lzo1_99_compress
// 地址：0x12288
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1_99_compress(byte *param_1,uint param_2,byte *param_3,uint *param_4,void *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint local_5c;
  uint local_54;

  if (param_2 == 0) {
    *param_4 = 0;
    return 0;
  }
  if (param_2 < 0xb) {
    iVar2 = _lzo1b_store_run(param_3,param_1,param_2);
    *param_4 = iVar2 - (int)param_3;
    uVar3 = 0xffffffff;
    if (param_2 < (uint)(iVar2 - (int)param_3)) {
      uVar3 = 0;
    }
    return uVar3;
  }
  pbVar8 = param_1 + (param_2 - 9);
  memset(param_5,0,0x40000);
  uVar9 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  pbVar13 = param_1 + param_2;
  local_5c = 1;
  *(byte **)((uVar9 * 0x9f5f & 0x3ffe0) + (int)param_5) = param_1;
  uVar9 = (uint)param_1[3] ^ (uVar9 ^ (uint)*param_1 << 10) << 5;
  pbVar14 = param_1 + 1;
  pbVar5 = param_3;
  do {
    uVar10 = uVar9 * 0x27d7c000 >> 0x13;
    local_54 = 0;
    puVar4 = (undefined4 *)((int)param_5 + uVar10 * 0x20 + -4);
    puVar6 = (undefined4 *)((int)param_5 + uVar10 * 0x20 + 0x1c);
    pbVar15 = (byte *)0x0;
    do {
      while( true ) {
        puVar4 = puVar4 + 1;
        pbVar7 = (byte *)*puVar4;
        pbVar11 = pbVar15;
        if ((pbVar7 != (byte *)0x0) && (uVar1 = (int)pbVar14 - (int)pbVar7, uVar1 < 0x2001)) break;
        *puVar4 = pbVar14;
        if (puVar6 == puVar4) goto LAB_0001236a;
      }
      if (pbVar7[(int)pbVar15] == pbVar14[(int)pbVar15]) {
        if (((*pbVar7 == *pbVar14) && (pbVar7[1] == pbVar14[1])) && (pbVar7[2] == pbVar14[2])) {
          if (pbVar7[3] == pbVar14[3]) {
            if (pbVar7[4] == pbVar14[4]) {
              if (pbVar7[5] == pbVar14[5]) {
                if (pbVar7[6] == pbVar14[6]) {
                  if (pbVar7[7] == pbVar14[7]) {
                    if (pbVar7[8] == pbVar14[8]) {
                      if ((pbVar15 < (byte *)0x9) || (uVar1 < local_54)) {
                        pbVar11 = (byte *)0x9;
                        local_54 = uVar1;
                        goto LAB_0001234e;
                      }
                      goto LAB_00012428;
                    }
                    pbVar11 = pbVar14 + 9;
                  }
                  else {
                    pbVar11 = pbVar14 + 8;
                  }
                }
                else {
                  pbVar11 = pbVar14 + 7;
                }
              }
              else {
                pbVar11 = pbVar14 + 6;
              }
            }
            else {
              pbVar11 = pbVar14 + 5;
            }
          }
          else {
            pbVar11 = pbVar14 + 4;
          }
          pbVar11 = pbVar11 + (-1 - (int)pbVar14);
          if (pbVar15 < pbVar11) {
            local_54 = uVar1;
          }
          else {
            if (uVar1 < local_54 && pbVar15 == pbVar11) {
              local_54 = uVar1;
            }
            pbVar11 = pbVar15;
          }
        }
        else {
LAB_00012428:
        }
      }
LAB_0001234e:
      pbVar15 = pbVar11;
    } while (puVar6 != puVar4);
LAB_0001236a:
    *(byte **)((int)param_5 + local_5c * 4 + uVar10 * 0x20) = pbVar14;
    if (pbVar11 < (byte *)0x3) {
      pbVar15 = pbVar14 + 1;
      if (pbVar8 <= pbVar15) goto LAB_00012488;
      uVar9 = (uint)pbVar14[3] ^ (uVar9 ^ (uint)*pbVar14 << 10) << 5;
    }
    else {
      pbVar7 = pbVar5;
      if (param_1 != pbVar14) {
        uVar10 = (int)pbVar14 - (int)param_1;
        if (uVar10 < 0x20) {
          *pbVar5 = (byte)uVar10;
          pbVar15 = pbVar5;
          do {
            pbVar7 = param_1 + 1;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = *param_1;
            param_1 = pbVar7;
          } while (pbVar7 != pbVar14);
          pbVar7 = pbVar5 + uVar10 + 1;
        }
        else if (uVar10 < 0x118) {
          *pbVar5 = 0;
          pbVar15 = pbVar5 + 1;
          *pbVar15 = (byte)uVar10 - 0x20;
          do {
            pbVar7 = param_1 + 1;
            pbVar15 = pbVar15 + 1;
            *pbVar15 = *param_1;
            param_1 = pbVar7;
          } while (pbVar7 != pbVar14);
          pbVar7 = pbVar5 + uVar10 + 2;
        }
        else {
          pbVar7 = (byte *)_lzo1b_store_run(pbVar5,param_1);
        }
      }
      pbVar15 = pbVar14 + (int)pbVar11;
      if (pbVar11 < (byte *)0x9) {
        pbVar5 = pbVar7 + 2;
        *pbVar7 = (byte)(local_54 - 1) & 0x1f | ((char)pbVar11 + -2) * ' ';
        pbVar7[1] = (byte)(local_54 - 1 >> 5);
        if (pbVar8 <= pbVar15) {
          param_1 = pbVar15;
LAB_00012488:
          if (pbVar13 != param_1) {
            pbVar5 = (byte *)_lzo1b_store_run(pbVar5,param_1,(int)pbVar13 - (int)param_1);
          }
          *param_4 = (int)pbVar5 - (int)param_3;
          return 0;
        }
        pbVar7 = pbVar14 + 1;
        pbVar11 = pbVar7;
        do {
          uVar9 = (uint)pbVar11[2] ^ (uVar9 ^ (uint)pbVar11[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar9 * 0x27d7c000 >> 0x13) * 0x20) = pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 < pbVar15);
        pbVar11 = pbVar15 + (-2 - (int)pbVar14);
        if (pbVar15 < pbVar14 + 2) {
          pbVar11 = (byte *)0x0;
        }
        param_1 = pbVar15 + (-1 - (int)pbVar14);
        if (pbVar15 < pbVar14 + 2) {
          param_1 = (byte *)0x1;
        }
        param_1 = pbVar7 + (int)param_1;
        uVar9 = (uint)param_1[2] ^ (uVar9 ^ (uint)pbVar7[(int)pbVar11] << 10) << 5;
      }
      else {
        if ((uint)((int)pbVar13 - (int)pbVar15) < 0x100) {
          pbVar5 = pbVar13;
        }
        else {
          pbVar5 = pbVar15 + 0xff;
        }
        if (pbVar15 < pbVar5) {
          pbVar11 = pbVar15 + ~local_54;
          do {
            pbVar11 = pbVar11 + 1;
            pbVar12 = pbVar15 + 1;
            if (*pbVar11 != *pbVar15) break;
            pbVar15 = pbVar12;
          } while (pbVar5 != pbVar12);
        }
        pbVar7[2] = ((char)pbVar15 - (char)pbVar14) - 9;
        pbVar5 = pbVar7 + 3;
        *pbVar7 = (byte)(local_54 - 1) | 0xe0;
        pbVar7[1] = (byte)(local_54 - 1 >> 5);
        if (pbVar8 <= pbVar15) {
          param_1 = pbVar15;
          goto LAB_00012488;
        }
        pbVar7 = pbVar14 + 1;
        pbVar11 = pbVar7;
        do {
          uVar9 = (uint)pbVar11[2] ^ (uVar9 ^ (uint)pbVar11[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar9 * 0x27d7c000 >> 0x13) * 0x20) = pbVar11;
          pbVar11 = pbVar11 + 1;
        } while (pbVar11 < pbVar15);
        pbVar11 = pbVar15 + (-2 - (int)pbVar14);
        param_1 = pbVar15 + ~(uint)pbVar14;
        if (pbVar15 < pbVar14 + 2) {
          pbVar11 = (byte *)0x0;
          param_1 = (byte *)0x1;
        }
        param_1 = pbVar7 + (int)param_1;
        uVar9 = (uint)param_1[2] ^ (uVar9 ^ (uint)pbVar7[(int)pbVar11] << 10) << 5;
      }
    }
    local_5c = local_5c + 1 & 7;
    pbVar14 = pbVar15;
  } while( true );
}
