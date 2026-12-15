// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlGetID、FUN_0004c260、FUN_0004bf50、FUN_0004bda8，使用字符串 "attribute %s line %d references an unknown ID…"，并访问全局量 LAB_0004e160，根据条件分支处理。
// 名称：FUN_0004e10e
// 地址：0x4e10e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e10e(int param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  if (param_1 == 0) {
    return 1;
  }
  iVar8 = *(int *)(param_1 + 8);
  iVar7 = *param_2;
  iVar9 = param_2[1];
  if (iVar8 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return 1;
    }
    pbVar3 = (byte *)xmlStrdup(iVar9);
    if (pbVar3 == (byte *)0x0) {
      *(undefined4 *)(iVar7 + 0x24) = 0;
      return 1;
    }
    pbVar5 = pbVar3;
LAB_0004e160:
    if (*pbVar5 != 0) {
      pbVar2 = pbVar5;
      do {
        pbVar6 = pbVar2;
        bVar1 = *pbVar6;
        uVar10 = (uint)bVar1;
        if (((uVar10 == 0) || (uVar10 == 0x20)) || (uVar10 - 9 < 2)) break;
        pbVar2 = pbVar6 + 1;
      } while (uVar10 != 0xd);
      *pbVar6 = 0;
      iVar8 = xmlGetID(*(undefined4 *)(iVar7 + 0x20),pbVar5);
      if (iVar8 == 0) {
        FUN_0004c260(iVar7,0,0x218,"attribute %s line %d references an unknown ID \"%s\"\n",
                     *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),pbVar5);
        *(undefined4 *)(iVar7 + 0x24) = 0;
      }
      if (uVar10 == 0) goto LAB_0004e1c0;
      *pbVar6 = bVar1;
      do {
        pbVar5 = pbVar6;
        if (0x17 < (byte)(*pbVar5 - 9)) break;
        pbVar6 = pbVar5 + 1;
      } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
      goto LAB_0004e160;
    }
LAB_0004e1c0:
    (*xmlFree)(pbVar3);
  }
  else {
    if (*(int *)(iVar8 + 0x28) == 3) {
      iVar4 = xmlGetID(*(undefined4 *)(iVar7 + 0x20),iVar9);
      if (iVar4 != 0) {
        return 1;
      }
      FUN_0004bf50(iVar7,*(undefined4 *)(iVar8 + 0x14),0x218,
                   "IDREF attribute %s references an unknown ID \"%s\"\n",*(undefined4 *)(iVar8 + 8)
                   ,iVar9,0);
    }
    else {
      if (*(int *)(iVar8 + 0x28) != 4) {
        return 1;
      }
      pbVar3 = (byte *)xmlStrdup(iVar9);
      if (pbVar3 != (byte *)0x0) {
        pbVar5 = pbVar3;
LAB_0004e238:
        if (*pbVar5 != 0) {
          pbVar2 = pbVar5;
          while( true ) {
            pbVar6 = pbVar2;
            bVar1 = *pbVar6;
            uVar10 = (uint)bVar1;
            if ((uVar10 == 0) || (uVar10 == 0x20)) break;
            if ((uVar10 - 9 < 2) || (pbVar2 = pbVar6 + 1, uVar10 == 0xd)) break;
          }
          *pbVar6 = 0;
          iVar9 = xmlGetID(*(undefined4 *)(iVar7 + 0x20));
          if (iVar9 == 0) {
            FUN_0004bf50(iVar7,*(undefined4 *)(iVar8 + 0x14),0x218,
                         "IDREFS attribute %s references an unknown ID \"%s\"\n",
                         *(undefined4 *)(iVar8 + 8),pbVar5,0);
            *(undefined4 *)(iVar7 + 0x24) = 0;
          }
          if (uVar10 == 0) goto LAB_0004e1c0;
          *pbVar6 = bVar1;
          do {
            pbVar5 = pbVar6;
            if (0x17 < (byte)(*pbVar5 - 9)) break;
            pbVar6 = pbVar5 + 1;
          } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
          goto LAB_0004e238;
        }
        goto LAB_0004e1c0;
      }
      FUN_0004bda8(iVar7,"IDREFS split");
    }
    *(undefined4 *)(iVar7 + 0x24) = 0;
  }
  return 1;
}
