// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK_004456cb、LAB_0013aba6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0013aaec
// 地址：0x13aaec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013aaec(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  uVar10 = *(uint *)(param_1 + 0x4f0);
  uVar12 = uVar10 & 7;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar10 >> 3));
  if ((int)uVar10 < *(int *)(param_1 + 0x4f8)) {
    uVar10 = uVar10 + 1;
  }
  *(uint *)(param_1 + 0x4f0) = uVar10;
  if ((int)(((uint)bVar1 << uVar12) << 0x18) < 0) {
    uVar10 = 8;
    uVar12 = 8;
    iVar8 = 0;
    pbVar2 = &UNK_004456cb;
    do {
      uVar9 = (undefined1)uVar10;
      if (uVar12 == 0) {
        if (iVar8 == 0) {
LAB_0013aba6:
          uVar3 = param_3[1];
          uVar4 = param_3[2];
          uVar6 = param_3[3];
          *param_2 = *param_3;
          param_2[1] = uVar3;
          param_2[2] = uVar4;
          param_2[3] = uVar6;
          return;
        }
LAB_0013ab32:
        uVar12 = 0;
      }
      else {
        uVar13 = *(uint *)(param_1 + 0x4f0);
        uVar12 = *(uint *)(param_1 + 0x4f8);
        uVar5 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar13 >> 3));
        uVar5 = (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) << (uVar13 & 7);
        if (uVar5 < 0x8000000) {
          uVar13 = uVar13 + LZCOUNT(uVar5 | 1);
          uVar5 = 0x1f - LZCOUNT(uVar5 | 1);
          if (uVar12 <= uVar13) {
            uVar13 = uVar12;
          }
          uVar11 = (0x20 - uVar5) + uVar13;
          uVar7 = *(uint *)(*(int *)(param_1 + 0x4e8) + (uVar13 >> 3));
          if (uVar11 <= uVar12) {
            uVar12 = uVar11;
          }
          *(uint *)(param_1 + 0x4f0) = uVar12;
          uVar12 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18) << (uVar13 & 7)) >> (uVar5 & 0xff);
          uVar13 = uVar12 >> 1;
          if ((uVar12 & 1) != 0) {
            uVar13 = -uVar13;
          }
        }
        else {
          if (uVar13 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17] <= uVar12) {
            uVar12 = uVar13 + (byte)(&DAT_0043feb8)[uVar5 >> 0x17];
          }
          *(uint *)(param_1 + 0x4f0) = uVar12;
          uVar13 = (uint)(char)(&DAT_0043fab8)[uVar5 >> 0x17];
        }
        uVar12 = uVar13 + uVar10 & 0xff;
        if (uVar12 == 0 && iVar8 == 0) goto LAB_0013aba6;
        if (uVar12 == 0) goto LAB_0013ab32;
        uVar9 = (undefined1)(uVar13 + uVar10);
        uVar10 = uVar12;
      }
      pbVar2 = pbVar2 + 1;
      iVar8 = iVar8 + 1;
      *(undefined1 *)((int)param_2 + (uint)*pbVar2) = uVar9;
    } while (iVar8 != 0x10);
  }
  else {
    uVar3 = param_4[1];
    uVar4 = param_4[2];
    uVar6 = param_4[3];
    *param_2 = *param_4;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar6;
  }
  return;
}
