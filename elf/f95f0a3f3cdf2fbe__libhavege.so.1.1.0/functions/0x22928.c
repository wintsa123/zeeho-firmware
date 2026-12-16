// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00024694、memcpy，操作全局量 LAB_000229c6、DAT_00024dc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022928
// 地址：0x22928
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00022928(int *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *__src;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  byte *pbVar14;

  iVar8 = param_1[1];
  uVar6 = param_1[7];
  FUN_00024694(param_2,iVar8);
  uVar9 = iVar8 - extraout_r1;
  if (param_3 - uVar6 <= uVar9) {
    uVar9 = param_3 - uVar6;
  }
  if (uVar9 == 0) goto LAB_000229c6;
  uVar5 = uVar6 & 7;
  uVar3 = extraout_r1 & 7;
  iVar8 = *param_1;
  uVar6 = uVar6 >> 3;
  uVar13 = extraout_r1 >> 3;
  pbVar10 = (byte *)((int)param_1 + uVar6 + 0x28);
  __src = (byte *)(iVar8 + uVar13);
  if (uVar3 == uVar5) {
    uVar5 = uVar9;
    if (uVar3 != 0) {
      __src = __src + 1;
      bVar12 = (&DAT_00024dc8)[uVar3] & *(byte *)(iVar8 + uVar13);
      if (uVar9 < 8 - uVar3) {
        *(byte *)((int)param_1 + uVar6 + 0x28) =
             ((&DAT_00024dc9)[uVar3 + uVar9] | (&DAT_00024dd4)[uVar3]) &
             *(byte *)((int)param_1 + uVar6 + 0x28) | bVar12 & (&DAT_00024dd4)[uVar3 + uVar9];
        goto LAB_000229c4;
      }
      uVar5 = (uVar3 + uVar9) - 8;
      pbVar10 = pbVar10 + 1;
      *(byte *)((int)param_1 + uVar6 + 0x28) =
           bVar12 | *(byte *)((int)param_1 + uVar6 + 0x28) & (&DAT_00024dd4)[uVar3];
    }
    uVar6 = uVar5 >> 3;
    uVar5 = uVar5 & 7;
    pbVar7 = __src;
    if (uVar6 != 0) {
      pbVar7 = __src + uVar6;
      memcpy(pbVar10,__src,uVar6);
      pbVar10 = pbVar10 + uVar6;
    }
    if (uVar5 != 0) {
      bVar1 = *pbVar10;
      bVar2 = (&DAT_00024dc8)[uVar5];
      bVar12 = (&DAT_00024dd4)[uVar5];
      *pbVar10 = bVar1 & bVar2;
      *pbVar10 = bVar1 & bVar2 | bVar12 & *pbVar7;
      uVar6 = param_1[7];
      goto LAB_000229c6;
    }
  }
  else {
    if (uVar3 < uVar5) {
      uVar3 = uVar5 - uVar3;
      uVar4 = 8 - uVar3;
      bVar12 = (byte)((int)(uint)*(byte *)(iVar8 + uVar13) >> (uVar3 & 0xff)) &
               (&DAT_00024dc8)[uVar5];
    }
    else {
      uVar4 = uVar3 - uVar5;
      __src = __src + 1;
      uVar3 = 8 - uVar4;
      bVar12 = (*(char *)(iVar8 + uVar13) << (uVar4 & 0xff) |
               (byte)((int)(uint)*__src >> (uVar3 & 0xff))) & (&DAT_00024dc8)[uVar5];
    }
    if (uVar9 < 8 - uVar5) {
      *(byte *)((int)param_1 + uVar6 + 0x28) =
           ((&DAT_00024dc9)[uVar5 + uVar9] | (&DAT_00024dd4)[uVar5]) &
           *(byte *)((int)param_1 + uVar6 + 0x28) | bVar12 & (&DAT_00024dd4)[uVar5 + uVar9];
    }
    else {
      pbVar10 = pbVar10 + 1;
      uVar11 = uVar5 + uVar9 & 7;
      uVar13 = (uVar5 + uVar9) - 8 >> 3;
      *(byte *)((int)param_1 + uVar6 + 0x28) =
           bVar12 | *(byte *)((int)param_1 + uVar6 + 0x28) & (&DAT_00024dd4)[uVar5];
      if (uVar13 != 0) {
        pbVar14 = __src + uVar13;
        pbVar7 = pbVar10;
        do {
          bVar12 = *__src;
          __src = __src + 1;
          *pbVar7 = bVar12 << (uVar4 & 0xff) | (byte)((int)(uint)*__src >> (uVar3 & 0xff));
          pbVar7 = pbVar7 + 1;
        } while (__src != pbVar14);
        pbVar10 = pbVar10 + uVar13;
        __src = pbVar14;
      }
      if (uVar11 != 0) {
        *pbVar10 = ((byte)((int)(uint)__src[1] >> (uVar3 & 0xff)) | *__src << (uVar4 & 0xff)) &
                   (&DAT_00024dd4)[uVar11] | *pbVar10 & (&DAT_00024dc8)[uVar11];
      }
    }
  }
LAB_000229c4:
  uVar6 = param_1[7];
LAB_000229c6:
  param_1[7] = uVar6 + uVar9;
  if (param_3 <= uVar6 + uVar9) {
    param_1[7] = 0;
    param_1[6] = 2;
    param_1[8] = param_1[8] + (param_3 >> 3);
  }
  return extraout_r1 + uVar9;
}
