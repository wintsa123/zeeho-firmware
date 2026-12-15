// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlGetID、FUN_0005583c、FUN_000554e8、FUN_00055320，使用字符串 "attribute %s line %d references an unknown ID…"，并访问全局量 LAB_00058164，根据条件分支处理。
// 名称：FUN_00058078
// 地址：0x58078
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00058078(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;

  if (param_1 == 0) {
    return 1;
  }
  iVar8 = *(int *)(param_1 + 8);
  iVar6 = *param_2;
  iVar3 = param_2[1];
  if (iVar8 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return 1;
    }
    pbVar1 = (byte *)xmlStrdup(iVar3);
    if (pbVar1 == (byte *)0x0) {
      *(undefined4 *)(iVar6 + 0x24) = 0;
      return 1;
    }
    bVar5 = *pbVar1;
    if (bVar5 != 0) {
      bVar7 = bVar5 - 9;
      pbVar4 = pbVar1;
      pbVar9 = pbVar1;
      do {
        while( true ) {
          bVar10 = 0x1f < bVar5;
          if (bVar5 != 0x20) {
            bVar10 = bVar7 != 0;
          }
          if ((bVar10 && (bVar5 != 0x20 && bVar7 != 1)) && (bVar5 != 0xd)) break;
          *pbVar4 = 0;
          iVar3 = xmlGetID(*(undefined4 *)(iVar6 + 0x20),pbVar9);
          if (iVar3 == 0) {
            FUN_0005583c(iVar6,0,0x218,"attribute %s line %d references an unknown ID \"%s\"\n",
                         *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),pbVar9);
            *(undefined4 *)(iVar6 + 0x24) = 0;
          }
          *pbVar4 = bVar5;
          if ((bVar7 < 0x18) && ((int)((0x800013U >> (uint)bVar7) << 0x1f) < 0)) {
            do {
              pbVar4 = pbVar4 + 1;
              bVar5 = *pbVar4;
              bVar7 = bVar5 - 9;
              if (0x17 < bVar7) {
                if (bVar5 == 0) goto LAB_00058164;
                goto LAB_00058136;
              }
            } while ((int)((0x800013U >> (uint)bVar7) << 0x1f) < 0);
            pbVar9 = pbVar4;
          }
          else {
LAB_00058136:
            pbVar9 = pbVar4;
          }
        }
        bVar5 = pbVar4[1];
        pbVar4 = pbVar4 + 1;
        if (bVar5 == 0) goto LAB_0005813a;
        bVar7 = bVar5 - 9;
      } while( true );
    }
    goto LAB_00058164;
  }
  if (*(int *)(iVar8 + 0x28) == 3) {
    iVar2 = xmlGetID(*(undefined4 *)(iVar6 + 0x20),iVar3);
    if (iVar2 == 0) {
      FUN_000554e8(iVar6,*(undefined4 *)(iVar8 + 0x14),0x218,
                   "IDREF attribute %s references an unknown ID \"%s\"\n",*(undefined4 *)(iVar8 + 8)
                   ,iVar3,0);
      *(undefined4 *)(iVar6 + 0x24) = 0;
      return 1;
    }
    return 1;
  }
  if (*(int *)(iVar8 + 0x28) != 4) {
    return 1;
  }
  pbVar1 = (byte *)xmlStrdup(iVar3);
  if (pbVar1 == (byte *)0x0) {
    FUN_00055320(iVar6,"IDREFS split");
    *(undefined4 *)(iVar6 + 0x24) = 0;
    return 1;
  }
  bVar5 = *pbVar1;
  if (bVar5 != 0) {
    bVar7 = bVar5 - 9;
    pbVar4 = pbVar1;
    pbVar9 = pbVar1;
    do {
      while( true ) {
        bVar10 = 0x1f < bVar5;
        if (bVar5 != 0x20) {
          bVar10 = bVar7 != 0;
        }
        if ((bVar10 && (bVar5 != 0x20 && bVar7 != 1)) && (bVar5 != 0xd)) break;
        *pbVar4 = 0;
        iVar3 = xmlGetID(*(undefined4 *)(iVar6 + 0x20),pbVar9);
        if (iVar3 == 0) {
          FUN_000554e8(iVar6,*(undefined4 *)(iVar8 + 0x14),0x218,
                       "IDREFS attribute %s references an unknown ID \"%s\"\n",
                       *(undefined4 *)(iVar8 + 8),pbVar9,0);
          *(undefined4 *)(iVar6 + 0x24) = 0;
        }
        *pbVar4 = bVar5;
        if ((bVar7 < 0x18) && ((int)((0x800013U >> (uint)bVar7) << 0x1f) < 0)) {
          do {
            pbVar4 = pbVar4 + 1;
            bVar5 = *pbVar4;
            bVar7 = bVar5 - 9;
            if (0x17 < bVar7) {
              if (bVar5 == 0) goto LAB_0005821e;
              goto LAB_000581f0;
            }
          } while ((int)((0x800013U >> (uint)bVar7) << 0x1f) < 0);
          pbVar9 = pbVar4;
        }
        else {
LAB_000581f0:
          pbVar9 = pbVar4;
        }
      }
      bVar5 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
      if (bVar5 == 0) goto LAB_000581f4;
      bVar7 = bVar5 - 9;
    } while( true );
  }
LAB_0005821e:
  (*xmlFree)(pbVar1);
  return 1;
LAB_000581f4:
  iVar3 = xmlGetID(*(undefined4 *)(iVar6 + 0x20),pbVar9);
  if (iVar3 == 0) {
    FUN_000554e8(iVar6,*(undefined4 *)(iVar8 + 0x14),0x218,
                 "IDREFS attribute %s references an unknown ID \"%s\"\n",*(undefined4 *)(iVar8 + 8),
                 pbVar9,0);
    *(undefined4 *)(iVar6 + 0x24) = 0;
  }
  goto LAB_0005821e;
LAB_0005813a:
  iVar3 = xmlGetID(*(undefined4 *)(iVar6 + 0x20),pbVar9);
  if (iVar3 == 0) {
    FUN_0005583c(iVar6,0,0x218,"attribute %s line %d references an unknown ID \"%s\"\n",
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),pbVar9);
    *(undefined4 *)(iVar6 + 0x24) = 0;
  }
LAB_00058164:
  (*xmlFree)(pbVar1);
  return 1;
}
