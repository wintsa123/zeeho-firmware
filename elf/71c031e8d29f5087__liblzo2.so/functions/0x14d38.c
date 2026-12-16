// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、_lzo1b_store_run，操作全局量 LAB_00014dfa、LAB_00014e64，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014d38
// 地址：0x14d38
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014d38(byte *param_1,int param_2,byte *param_3,int *param_4,void *param_5)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  uint local_60;
  uint local_5c;
  byte *local_34;

  pbVar7 = param_1 + param_2;
  pbVar11 = param_1 + param_2 + -9;
  memset(param_5,0,0x10000);
  uVar8 = (uint)param_1[2] ^ ((uint)param_1[1] ^ (uint)*param_1 << 5) << 5;
  local_60 = 1;
  *(byte **)((int)param_5 + (uVar8 * 0x9f5f >> 3 & 0x3ffc) * 4) = param_1;
  uVar8 = (uint)param_1[3] ^ (uVar8 ^ (uint)*param_1 << 10) << 5;
  pbVar5 = param_1 + 1;
  pbVar10 = param_3;
  local_34 = pbVar11;
  do {
    uVar4 = uVar8 * 0x4faf8000 >> 0x14;
    puVar9 = (undefined4 *)((int)param_5 + uVar4 * 0x10 + -4);
    pbVar12 = (byte *)0x0;
    local_5c = 0;
    do {
      puVar9 = puVar9 + 1;
      pbVar6 = (byte *)*puVar9;
      if ((pbVar6 == (byte *)0x0) || (uVar2 = (int)pbVar5 - (int)pbVar6, 0xffff < uVar2)) {
        *puVar9 = pbVar5;
      }
      else if (pbVar6[(int)pbVar12] == pbVar5[(int)pbVar12]) {
        if (((*pbVar6 == *pbVar5) && (pbVar6[1] == pbVar5[1])) && (pbVar6[2] == pbVar5[2])) {
          if (pbVar6[3] == pbVar5[3]) {
            if (pbVar6[4] == pbVar5[4]) {
              if (pbVar6[5] == pbVar5[5]) {
                if (pbVar6[6] == pbVar5[6]) {
                  if (pbVar6[7] == pbVar5[7]) {
                    if (pbVar6[8] == pbVar5[8]) {
                      if ((pbVar12 < (byte *)0x9) || (uVar2 < local_5c)) {
                        pbVar12 = (byte *)0x9;
                        local_5c = uVar2;
                        goto LAB_00014dfa;
                      }
                      goto LAB_00014e64;
                    }
                    pbVar6 = pbVar5 + 9;
                  }
                  else {
                    pbVar6 = pbVar5 + 8;
                  }
                }
                else {
                  pbVar6 = pbVar5 + 7;
                }
              }
              else {
                pbVar6 = pbVar5 + 6;
              }
            }
            else {
              pbVar6 = pbVar5 + 5;
            }
          }
          else {
            pbVar6 = pbVar5 + 4;
          }
          pbVar6 = pbVar6 + (-1 - (int)pbVar5);
          if (pbVar12 < pbVar6) {
            pbVar12 = pbVar6;
            local_5c = uVar2;
          }
          else {
            if (uVar2 < local_5c && pbVar12 == pbVar6) {
              local_5c = uVar2;
            }
          }
        }
        else {
LAB_00014e64:
        }
      }
LAB_00014dfa:
    } while ((undefined4 *)((int)param_5 + uVar4 * 0x10 + 0xc) != puVar9);
    *(byte **)((int)param_5 + local_60 * 4 + uVar4 * 0x10) = pbVar5;
    if (pbVar12 < (byte *)0x4) {
      if (local_5c < 0x2001 && pbVar12 == (byte *)0x3) {
        if (pbVar5 != param_1) goto LAB_00014e6c;
        pbVar6 = pbVar5 + 3;
LAB_00014fde:
        pbVar3 = pbVar10 + 2;
        *pbVar10 = (byte)(local_5c - 1) & 0x1f | ((char)pbVar12 + -1) * ' ';
        pbVar10[1] = (byte)(local_5c - 1 >> 5);
        goto LAB_00014f66;
      }
      pbVar6 = pbVar5 + 1;
      pbVar3 = pbVar10;
      if (pbVar11 <= pbVar6) goto LAB_00014e2c;
      uVar8 = (uint)pbVar5[3] ^ (uVar8 ^ (uint)*pbVar5 << 10) << 5;
    }
    else {
      if (pbVar5 != param_1) {
LAB_00014e6c:
        if (pbVar5 == local_34) {
          local_34 = pbVar5 + 4;
          pbVar10[-2] = pbVar10[-2] & 0x1f;
          *pbVar10 = *param_1;
          pbVar10 = pbVar10 + 1;
          param_1 = param_1 + 1;
        }
        else {
          uVar4 = (int)pbVar5 - (int)param_1;
          if (uVar4 < 0x20) {
            *pbVar10 = (byte)uVar4;
            pbVar6 = pbVar10;
            do {
              pbVar3 = param_1 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *param_1;
              param_1 = pbVar3;
            } while (pbVar5 != pbVar3);
            local_34 = pbVar5 + 4;
            pbVar10 = pbVar10 + uVar4 + 1;
            param_1 = pbVar5;
          }
          else if (uVar4 < 0x118) {
            *pbVar10 = 0;
            pbVar6 = pbVar10 + 1;
            *pbVar6 = (byte)uVar4 - 0x20;
            do {
              pbVar3 = param_1 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *param_1;
              param_1 = pbVar3;
            } while (pbVar5 != pbVar3);
            local_34 = pbVar5 + 4;
            pbVar10 = pbVar10 + uVar4 + 2;
            param_1 = pbVar5;
          }
          else {
            pbVar10 = (byte *)_lzo1b_store_run(pbVar10,param_1);
            param_1 = pbVar5;
          }
        }
      }
      pbVar6 = pbVar5 + (int)pbVar12;
      bVar1 = (byte)(local_5c >> 8);
      if (pbVar12 < (byte *)0x9) {
        if (local_5c < 0x2001) goto LAB_00014fde;
        pbVar3 = pbVar10 + 3;
        *pbVar10 = (char)pbVar12 - 3U | 0x20;
        pbVar10[1] = (byte)local_5c;
        pbVar10[2] = bVar1;
LAB_00014f66:
        if (pbVar11 <= pbVar6) {
LAB_000150c4:
          param_1 = pbVar6;
LAB_00014e2c:
          if (param_1 != pbVar7) {
            pbVar3 = (byte *)_lzo1b_store_run(pbVar3,param_1,(int)pbVar7 - (int)param_1);
          }
          *param_4 = (int)pbVar3 - (int)param_3;
          return 0;
        }
        pbVar5 = param_1 + 1;
        pbVar10 = pbVar5;
        do {
          uVar8 = (uint)pbVar10[2] ^ (uVar8 ^ (uint)pbVar10[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar8 * 0x4faf8000 >> 0x14) * 0x10) = pbVar10;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < pbVar6);
        bVar13 = param_1 + 2 <= pbVar6;
        pbVar10 = pbVar6 + (-2 - (int)param_1);
        param_1 = pbVar6 + (-1 - (int)param_1);
      }
      else {
        if (pbVar6 < pbVar7) {
          pbVar5 = pbVar6 + ~local_5c;
          do {
            pbVar5 = pbVar5 + 1;
            pbVar12 = pbVar6 + 1;
            if (*pbVar5 != *pbVar6) break;
            pbVar6 = pbVar12;
          } while (pbVar7 != pbVar12);
        }
        uVar4 = (int)pbVar6 - (int)param_1;
        if (uVar4 < 0x23) {
          *pbVar10 = (char)uVar4 - 3U | 0x20;
        }
        else {
          *pbVar10 = 0x20;
          for (uVar4 = uVar4 - 0x22; pbVar10 = pbVar10 + 1, 0xff < uVar4; uVar4 = uVar4 - 0xff) {
            *pbVar10 = 0;
          }
          *pbVar10 = (byte)uVar4;
        }
        pbVar3 = pbVar10 + 3;
        pbVar10[1] = (byte)local_5c;
        pbVar10[2] = bVar1;
        if (pbVar11 <= pbVar6) goto LAB_000150c4;
        pbVar5 = param_1 + 1;
        pbVar10 = pbVar5;
        do {
          uVar8 = (uint)pbVar10[2] ^ (uVar8 ^ (uint)pbVar10[-1] << 10) << 5;
          *(byte **)((int)param_5 + (uVar8 * 0x4faf8000 >> 0x14) * 0x10) = pbVar10;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < pbVar6);
        bVar13 = param_1 + 2 <= pbVar6;
        pbVar10 = pbVar6 + (-2 - (int)param_1);
        param_1 = pbVar6 + ~(uint)param_1;
      }
      if (!bVar13) {
        pbVar10 = (byte *)0x0;
        param_1 = (byte *)0x1;
      }
      param_1 = param_1 + (int)pbVar5;
      uVar8 = (uint)param_1[2] ^ (uVar8 ^ (uint)pbVar5[(int)pbVar10] << 10) << 5;
    }
    local_60 = local_60 + 1 & 3;
    pbVar5 = pbVar6;
    pbVar10 = pbVar3;
  } while( true );
}
