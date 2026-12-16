// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0005b4b8、FUN_0005c250、xmlNextChar、htmlParseCharRef、htmlParseEntityRef，使用字符串 "buffer allocation failed "，并访问全局量 LAB_0005e0ec，根据条件分支处理。
// 名称：FUN_0005e074
// 地址：0x5e074
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * FUN_0005e074(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *local_30;
  undefined4 local_2c [2];

  local_30 = (byte *)0x0;
  pbVar3 = (byte *)(*xmlMallocAtomic)(100);
  if (pbVar3 == (byte *)0x0) {
    FUN_0005b4b8(param_1,"buffer allocation failed\n");
  }
  else {
    pbVar6 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    uVar8 = (uint)*pbVar6;
    pbVar11 = pbVar3;
    if (!(uVar8 == 0 || param_2 == uVar8)) {
      iVar10 = 100;
      do {
        if (uVar8 == 0x3e && param_2 == 0) break;
        pbVar5 = pbVar11;
        if ((param_2 == 0) && (uVar7 = uVar8 - 9 & 0xff, uVar7 < 0x18)) {
          if ((int)((0x800013U >> uVar7) << 0x1f) < 0) break;
LAB_0005e0ec:
          if (iVar10 + -99 <= (int)pbVar3 - (int)pbVar11) {
            iVar10 = iVar10 << 1;
            pbVar5 = (byte *)(*xmlRealloc)(pbVar11,iVar10);
            if (pbVar5 == (byte *)0x0) {
LAB_0005e3ba:
              FUN_0005b4b8(param_1,"growing buffer\n");
              (*xmlFree)(pbVar11);
              return (byte *)0x0;
            }
            pbVar3 = pbVar5 + ((int)pbVar3 - (int)pbVar11);
          }
          if (*(int *)(param_1 + 0xac) == -1) {
            bVar2 = 0;
LAB_0005e1e4:
            pbVar9 = pbVar3 + 1;
            *pbVar3 = bVar2;
          }
          else {
            uVar8 = *(uint *)(param_1 + 0xb0);
            if (uVar8 == 0) {
              uVar8 = FUN_0005c250(param_1,local_2c);
            }
            else {
              local_2c[0] = 0;
            }
            bVar2 = (byte)uVar8;
            if (uVar8 < 0x80) goto LAB_0005e1e4;
            if (uVar8 < 0x800) {
              pbVar9 = pbVar3 + 2;
              *pbVar3 = (byte)(uVar8 >> 6) | 0xc0;
              pbVar3[1] = bVar2 & 0x3f | 0x80;
            }
            else {
              if (uVar8 < 0x10000) {
                *pbVar3 = (byte)(uVar8 >> 0xc) | 0xe0;
                uVar7 = 6;
              }
              else {
                *pbVar3 = (byte)((uVar8 & 0x1fffff) >> 0x12) | 0xf0;
                uVar7 = 0xc;
              }
              pbVar3 = pbVar3 + 1;
              do {
                uVar1 = uVar7 & 0xff;
                uVar7 = uVar7 - 6;
                pbVar9 = pbVar3 + 1;
                *pbVar3 = (byte)(uVar8 >> uVar1) & 0x3f | 0x80;
                pbVar3 = pbVar9;
              } while (-1 < (int)uVar7);
            }
          }
          xmlNextChar(param_1);
        }
        else {
          if (uVar8 != 0x26) goto LAB_0005e0ec;
          if (pbVar6[1] == 0x23) {
            uVar8 = htmlParseCharRef(param_1);
            if (uVar8 < 0x80) {
              pbVar9 = pbVar3 + 1;
              *pbVar3 = (byte)uVar8;
            }
            else if (uVar8 < 0x800) {
              pbVar9 = pbVar3 + 2;
              *pbVar3 = (byte)(uVar8 >> 6) | 0xc0;
              pbVar3[1] = (byte)uVar8 & 0x3f | 0x80;
            }
            else {
              if (uVar8 < 0x10000) {
                *pbVar3 = (byte)(uVar8 >> 0xc) | 0xe0;
                uVar7 = 6;
              }
              else {
                *pbVar3 = (byte)((uVar8 & 0x1fffff) >> 0x12) | 0xf0;
                uVar7 = 0xc;
              }
              pbVar3 = pbVar3 + 1;
              do {
                uVar1 = uVar7 & 0xff;
                uVar7 = uVar7 - 6;
                pbVar9 = pbVar3 + 1;
                *pbVar3 = (byte)(uVar8 >> uVar1) & 0x3f | 0x80;
                pbVar3 = pbVar9;
              } while (-1 < (int)uVar7);
            }
            if (iVar10 + -99 <= (int)pbVar9 - (int)pbVar11) {
              iVar10 = iVar10 << 1;
              pbVar5 = (byte *)(*xmlRealloc)(pbVar11,iVar10);
              if (pbVar5 == (byte *)0x0) goto LAB_0005e3ba;
              pbVar9 = pbVar5 + ((int)pbVar9 - (int)pbVar11);
            }
          }
          else {
            puVar4 = (uint *)htmlParseEntityRef(param_1,&local_30);
            if (local_30 == (byte *)0x0) {
              pbVar9 = pbVar3 + 1;
              *pbVar3 = 0x26;
              if ((int)pbVar9 - (int)pbVar11 < iVar10 + -99) goto LAB_0005e2a6;
              iVar10 = iVar10 << 1;
              pbVar5 = (byte *)(*xmlRealloc)(pbVar11,iVar10);
              if (pbVar5 == (byte *)0x0) {
                FUN_0005b4b8(param_1,"growing buffer\n");
                (*xmlFree)(pbVar11);
                return (byte *)0x0;
              }
              pbVar9 = pbVar5 + ((int)pbVar9 - (int)pbVar11);
            }
            else if (puVar4 == (uint *)0x0) {
              *pbVar3 = 0x26;
              bVar2 = *local_30;
              pbVar6 = local_30;
              pbVar9 = pbVar3;
              while (pbVar9 = pbVar9 + 1, bVar2 != 0) {
                pbVar3 = pbVar11;
                if (iVar10 + -99 <= (int)pbVar9 - (int)pbVar11) {
                  iVar10 = iVar10 << 1;
                  pbVar3 = (byte *)(*xmlRealloc)(pbVar11,iVar10);
                  if (pbVar3 == (byte *)0x0) goto LAB_0005e3ba;
                  pbVar9 = pbVar3 + ((int)pbVar9 - (int)pbVar11);
                }
                *pbVar9 = *pbVar6;
                bVar2 = pbVar6[1];
                pbVar11 = pbVar3;
                pbVar6 = pbVar6 + 1;
              }
LAB_0005e2a6:
              pbVar5 = pbVar11;
            }
            else {
              if (iVar10 + -99 <= (int)pbVar3 - (int)pbVar11) {
                iVar10 = iVar10 << 1;
                pbVar5 = (byte *)(*xmlRealloc)(pbVar11,iVar10);
                if (pbVar5 == (byte *)0x0) goto LAB_0005e3ba;
                pbVar3 = pbVar5 + ((int)pbVar3 - (int)pbVar11);
              }
              uVar8 = *puVar4;
              if (uVar8 < 0x80) {
                pbVar9 = pbVar3 + 1;
                *pbVar3 = (byte)uVar8;
              }
              else if (uVar8 < 0x800) {
                pbVar9 = pbVar3 + 2;
                *pbVar3 = (byte)(uVar8 >> 6) | 0xc0;
                pbVar3[1] = (byte)uVar8 & 0x3f | 0x80;
              }
              else {
                if (uVar8 < 0x10000) {
                  *pbVar3 = (byte)(uVar8 >> 0xc) | 0xe0;
                  uVar7 = 6;
                }
                else {
                  *pbVar3 = (byte)((uVar8 & 0x1fffff) >> 0x12) | 0xf0;
                  uVar7 = 0xc;
                }
                pbVar3 = pbVar3 + 1;
                do {
                  uVar1 = uVar7 & 0xff;
                  uVar7 = uVar7 - 6;
                  pbVar9 = pbVar3 + 1;
                  *pbVar3 = (byte)(uVar8 >> uVar1) & 0x3f | 0x80;
                  pbVar3 = pbVar9;
                } while (-1 < (int)uVar7);
              }
            }
          }
        }
        pbVar6 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        uVar8 = (uint)*pbVar6;
        pbVar11 = pbVar5;
        pbVar3 = pbVar9;
      } while (uVar8 != param_2 && uVar8 != 0);
    }
    *pbVar3 = 0;
    pbVar3 = pbVar11;
  }
  return pbVar3;
}
