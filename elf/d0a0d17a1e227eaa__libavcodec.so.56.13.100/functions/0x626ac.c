// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_005d7064，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000626ac
// 地址：0x626ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_000626ac(int *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,int param_7)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;

  iVar5 = *(int *)(&DAT_005d7064 + param_5 * 0x10);
  if (param_7 == 0) {
    if (0 < param_2) {
      param_4 = param_6 * 0x22 + param_4;
      puVar9 = (undefined1 *)(param_4 + -1);
      uVar6 = 0;
      do {
        uVar2 = param_1[2];
        iVar13 = *param_1;
        uVar7 = param_1[4];
        uVar10 = uVar2 + 9;
        uVar3 = *(uint *)(iVar13 + (uVar2 >> 3));
        uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18) << (uVar2 & 7)) >> 0x17;
        iVar11 = (int)*(short *)(iVar5 + uVar3 * 4);
        iVar4 = (int)*(short *)(iVar5 + uVar3 * 4 + 2);
        if (iVar4 < 0) {
          uVar2 = uVar10;
          if (uVar7 <= uVar10) {
            uVar2 = uVar7;
          }
          uVar10 = uVar2 - iVar4;
          uVar3 = *(uint *)(iVar13 + (uVar2 >> 3));
          iVar4 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18) << (uVar2 & 7)) >> (iVar4 + 0x20U & 0xff)) + iVar11;
          iVar11 = (int)*(short *)(iVar5 + iVar4 * 4);
          iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
          if (iVar4 < 0) {
            uVar2 = uVar10;
            if (uVar7 <= uVar10) {
              uVar2 = uVar7;
            }
            uVar3 = *(uint *)(iVar13 + (uVar2 >> 3));
            iVar4 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                      uVar3 >> 0x18) << (uVar2 & 7)) >> (iVar4 + 0x20U & 0xff)) + iVar11;
            iVar11 = (int)*(short *)(iVar5 + iVar4 * 4);
            iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
          }
        }
        uVar6 = uVar6 + iVar11 & 7;
        uVar3 = iVar4 + uVar2;
        if (uVar7 <= iVar4 + uVar2) {
          uVar3 = uVar7;
        }
        param_1[2] = uVar3;
        puVar9 = puVar9 + 1;
        *puVar9 = (char)uVar6;
      } while (puVar9 != (undefined1 *)(param_4 + param_2 + -1));
    }
  }
  else {
    iVar11 = param_6;
    if (param_6 == 0) {
      iVar11 = *param_3;
    }
    if (0 < param_2) {
      iVar11 = (iVar11 - 1U & ~((int)(iVar11 - 1U) >> 0x1f)) * 0x22 + param_4;
      pcVar8 = (char *)(iVar11 + -1);
      pbVar14 = (byte *)(param_6 * 0x22 + param_4 + -1);
      do {
        uVar6 = param_1[2];
        iVar12 = *param_1;
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar8;
        uVar3 = param_1[4];
        uVar7 = uVar6 + 9;
        uVar2 = *(uint *)(iVar12 + (uVar6 >> 3));
        uVar2 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar13 = (int)*(short *)(iVar5 + uVar2 * 4);
        iVar4 = (int)*(short *)(iVar5 + uVar2 * 4 + 2);
        if (iVar4 < 0) {
          uVar6 = uVar7;
          if (uVar3 <= uVar7) {
            uVar6 = uVar3;
          }
          uVar7 = uVar6 - iVar4;
          uVar2 = *(uint *)(iVar12 + (uVar6 >> 3));
          iVar4 = iVar13 + (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 |
                              (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18) << (uVar6 & 7)) >>
                           (iVar4 + 0x20U & 0xff));
          iVar13 = (int)*(short *)(iVar5 + iVar4 * 4);
          iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
          if (iVar4 < 0) {
            uVar6 = uVar7;
            if (uVar3 <= uVar7) {
              uVar6 = uVar3;
            }
            uVar2 = *(uint *)(iVar12 + (uVar6 >> 3));
            iVar4 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                      uVar2 >> 0x18) << (uVar6 & 7)) >> (iVar4 + 0x20U & 0xff)) + iVar13;
            iVar13 = (int)*(short *)(iVar5 + iVar4 * 4);
            iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
          }
        }
        uVar2 = iVar4 + uVar6;
        if (uVar3 <= iVar4 + uVar6) {
          uVar2 = uVar3;
        }
        param_1[2] = uVar2;
        pbVar14 = pbVar14 + 1;
        *pbVar14 = cVar1 + (char)iVar13 & 7;
      } while (pcVar8 != (char *)(iVar11 + param_2 + -1));
      return 0;
    }
  }
  return 0;
}
