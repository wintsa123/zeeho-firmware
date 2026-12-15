// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00050ea4、FUN_00051480、xmlNextChar、htmlParseCharRef、htmlParseEntityRef，使用字符串 "buffer allocation failed "，并访问全局量 LAB_000531a6，根据条件分支处理。
// 名称：FUN_0005305c
// 地址：0x5305c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

byte * FUN_0005305c(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int local_30;
  undefined1 auStack_2c [8];

  local_30 = 0;
  pbVar3 = (byte *)(*xmlMallocAtomic)(100);
  if (pbVar3 == (byte *)0x0) {
    FUN_00050ea4(param_1,"buffer allocation failed\n");
    return (byte *)0x0;
  }
  iVar12 = 100;
  pbVar8 = pbVar3;
  do {
    pbVar7 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    bVar1 = *pbVar7;
    uVar11 = (uint)bVar1;
    if ((uVar11 == 0) || (uVar11 == param_2)) goto LAB_000531a6;
    pbVar6 = pbVar8;
    if (param_2 == 0) {
      if (uVar11 == 0x3e) {
LAB_000531a6:
        *pbVar3 = 0;
        return pbVar8;
      }
      uVar9 = uVar11 - 9 & 0xff;
      if (0x17 < uVar9) goto LAB_00053096;
      if ((int)((0x800013U >> uVar9) << 0x1f) < 0) goto LAB_000531a6;
LAB_0005327c:
      if (iVar12 + -99 <= (int)pbVar3 - (int)pbVar8) {
        iVar12 = iVar12 << 1;
        pbVar6 = (byte *)(*xmlRealloc)(pbVar8,iVar12);
        if (pbVar6 == (byte *)0x0) {
LAB_000530d8:
          FUN_00050ea4(param_1,"growing buffer\n");
          (*xmlFree)(pbVar8);
          return (byte *)0x0;
        }
        pbVar3 = pbVar6 + ((int)pbVar3 - (int)pbVar8);
      }
      uVar11 = FUN_00051480(param_1,auStack_2c);
      pbVar8 = pbVar3 + 1;
      if (uVar11 < 0x80) {
        *pbVar3 = (byte)uVar11;
        pbVar3 = pbVar8;
      }
      else {
        if (uVar11 < 0x800) {
          *pbVar3 = (byte)(uVar11 >> 6) | 0xc0;
          uVar9 = 0;
        }
        else if (uVar11 < 0x10000) {
          *pbVar3 = (byte)(uVar11 >> 0xc) | 0xe0;
          uVar9 = 6;
        }
        else {
          *pbVar3 = (byte)((uVar11 & 0x1fffff) >> 0x12) | 0xf0;
          uVar9 = 0xc;
        }
        do {
          uVar2 = uVar9 & 0xff;
          uVar9 = uVar9 - 6;
          pbVar3 = pbVar8 + 1;
          *pbVar8 = (byte)(uVar11 >> uVar2) & 0x3f | 0x80;
          pbVar8 = pbVar3;
        } while (-1 < (int)uVar9);
      }
      xmlNextChar(param_1);
    }
    else {
LAB_00053096:
      if (uVar11 != 0x26) goto LAB_0005327c;
      if (pbVar7[1] == 0x23) {
        uVar11 = htmlParseCharRef(param_1);
        pbVar7 = pbVar3 + 1;
        if (uVar11 < 0x80) {
          *pbVar3 = (byte)uVar11;
          pbVar3 = pbVar7;
        }
        else {
          if (uVar11 < 0x800) {
            *pbVar3 = (byte)(uVar11 >> 6) | 0xc0;
            uVar9 = 0;
          }
          else if (uVar11 < 0x10000) {
            *pbVar3 = (byte)(uVar11 >> 0xc) | 0xe0;
            uVar9 = 6;
          }
          else {
            *pbVar3 = (byte)((uVar11 & 0x1fffff) >> 0x12) | 0xf0;
            uVar9 = 0xc;
          }
          do {
            uVar2 = uVar9 & 0xff;
            uVar9 = uVar9 - 6;
            pbVar3 = pbVar7 + 1;
            *pbVar7 = (byte)(uVar11 >> uVar2) & 0x3f | 0x80;
            pbVar7 = pbVar3;
          } while (-1 < (int)uVar9);
        }
        iVar10 = (int)pbVar3 - (int)pbVar8;
        if (iVar12 + -99 <= iVar10) {
          pbVar6 = (byte *)(*xmlRealloc)(pbVar8,iVar12 << 1);
joined_r0x0005316c:
          if (pbVar6 == (byte *)0x0) goto LAB_000530d8;
          iVar12 = iVar12 << 1;
          pbVar3 = pbVar6 + iVar10;
        }
      }
      else {
        puVar4 = (uint *)htmlParseEntityRef(param_1,&local_30);
        if (local_30 == 0) {
          *pbVar3 = bVar1;
          iVar10 = (int)(pbVar3 + 1) - (int)pbVar8;
          pbVar3 = pbVar3 + 1;
          if (iVar12 + -99 <= iVar10) {
            pbVar6 = (byte *)(*xmlRealloc)(pbVar8,iVar12 << 1);
            goto joined_r0x0005316c;
          }
        }
        else if (puVar4 == (uint *)0x0) {
          *pbVar3 = bVar1;
          pbVar7 = (byte *)(local_30 + -1);
          while( true ) {
            pbVar3 = pbVar3 + 1;
            pbVar7 = pbVar7 + 1;
            if (*pbVar7 == 0) break;
            pbVar5 = pbVar6;
            if (iVar12 + -99 <= (int)pbVar3 - (int)pbVar6) {
              iVar12 = iVar12 << 1;
              pbVar5 = (byte *)(*xmlRealloc)(pbVar6,iVar12);
              pbVar8 = pbVar6;
              if (pbVar5 == (byte *)0x0) goto LAB_000530d8;
              pbVar3 = pbVar5 + ((int)pbVar3 - (int)pbVar6);
            }
            *pbVar3 = *pbVar7;
            pbVar6 = pbVar5;
          }
        }
        else {
          if (iVar12 + -99 <= (int)pbVar3 - (int)pbVar8) {
            iVar12 = iVar12 << 1;
            pbVar6 = (byte *)(*xmlRealloc)(pbVar8,iVar12);
            if (pbVar6 == (byte *)0x0) goto LAB_000530d8;
            pbVar3 = pbVar6 + ((int)pbVar3 - (int)pbVar8);
          }
          uVar11 = *puVar4;
          pbVar8 = pbVar3 + 1;
          if (uVar11 < 0x80) {
            *pbVar3 = (byte)uVar11;
            pbVar3 = pbVar8;
          }
          else {
            if (uVar11 < 0x800) {
              *pbVar3 = (byte)(uVar11 >> 6) | 0xc0;
              uVar9 = 0;
            }
            else if (uVar11 < 0x10000) {
              *pbVar3 = (byte)(uVar11 >> 0xc) | 0xe0;
              uVar9 = 6;
            }
            else {
              *pbVar3 = (byte)((uVar11 & 0x1fffff) >> 0x12) | 0xf0;
              uVar9 = 0xc;
            }
            do {
              uVar2 = uVar9 & 0xff;
              uVar9 = uVar9 - 6;
              pbVar3 = pbVar8 + 1;
              *pbVar8 = (byte)(uVar11 >> uVar2) & 0x3f | 0x80;
              pbVar8 = pbVar3;
            } while (-1 < (int)uVar9);
          }
        }
      }
    }
    pbVar8 = pbVar6;
  } while( true );
}
