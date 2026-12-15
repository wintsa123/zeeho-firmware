// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av_fast_realloc、FUN_000bfc2c、CARRY4、SBORROW4，操作全局量 LAB_000bfc94、LAB_000bfed8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bfc70
// 地址：0xbfc70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_000bfc70(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,byte *param_5,
                   byte *param_6)

{
  uint *puVar1;
  byte *__dest;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [4];
  uint local_3c;
  uint local_34 [2];
  byte local_2c;

  puVar1 = (uint *)*param_1;
  *param_3 = 0;
  *param_4 = 0;
  if ((param_1[0x2c] & 1U) != 0) {
    pbVar6 = param_6;
    pbVar2 = param_6;
    goto LAB_000bfc94;
  }
  uVar4 = *puVar1;
  if (puVar1[1] == 0) {
    if ((int)param_6 < 1) {
LAB_000bfed8:
      *puVar1 = uVar4;
      return param_6;
    }
    uVar4 = (uint)*param_5 | uVar4 << 8;
    if (uVar4 == 0x42424344) {
      uVar4 = 0xffffffff;
      puVar1[1] = 1;
      puVar1[2] = 0;
      puVar1[3] = 9;
      pbVar2 = (byte *)0x0;
    }
    else {
      pbVar6 = param_5;
      do {
        pbVar2 = pbVar6 + (1 - (int)param_5);
        if (pbVar6 == param_6 + -1 + (int)param_5) goto LAB_000bfed8;
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6 | uVar4 << 8;
      } while (uVar4 != 0x42424344);
      puVar1[1] = 1;
      puVar1[2] = 0;
      puVar1[3] = 9;
      if ((int)param_6 <= (int)pbVar2) {
        uVar4 = 0xffffffff;
        goto LAB_000bfcf2;
      }
      uVar4 = 0xffffffff;
    }
LAB_000bfcca:
    pbVar6 = param_5 + (int)(pbVar2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      pbVar6 = pbVar6 + 1;
      uVar4 = (uint)*pbVar6 | uVar4 << 8;
      if ((int)param_6 <= (int)pbVar2) goto LAB_000bfcf2;
    } while (uVar4 != 0x42424344);
    pbVar6 = param_6 + -(int)pbVar2;
LAB_000bff02:
    if ((int)pbVar6 < (int)puVar1[3]) {
      puVar1[3] = 9 - (int)pbVar6;
      uVar4 = 0x42424344;
      goto LAB_000bfcf2;
    }
    pbVar2 = pbVar2 + puVar1[3];
    *puVar1 = 0xffffffff;
  }
  else {
    puVar1[2] = 0;
    if (0 < (int)param_6) {
      if (uVar4 != 0x42424344) {
        pbVar2 = (byte *)0x0;
        goto LAB_000bfcca;
      }
      pbVar2 = (byte *)0x0;
      pbVar6 = param_6;
      goto LAB_000bff02;
    }
LAB_000bfcf2:
    pbVar2 = (byte *)0xffffffff;
    *puVar1 = uVar4;
  }
  bVar9 = false;
  if (param_1[0xb] == -0x80000000 && param_1[10] == 0) {
    if (param_1[0xd] == -0x80000000 && param_1[0xc] == 0) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
  }
  iVar10 = *param_1;
  iVar5 = *(int *)(iVar10 + 0x10);
  __dest = *(byte **)(iVar10 + 0x1c);
  if (iVar5 == 0) {
    pbVar6 = *(byte **)(iVar10 + 0x18);
  }
  else {
    memcpy(__dest,__dest + iVar5,*(int *)(iVar10 + 0x18) - iVar5);
    __dest = *(byte **)(iVar10 + 0x1c);
    pbVar6 = (byte *)(*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 0x10));
    *(undefined4 *)(iVar10 + 0x10) = 0;
    *(byte **)(iVar10 + 0x18) = pbVar6;
    if ((param_6 == (byte *)0x0) && (__dest[4] == 0x10)) {
      param_5 = __dest;
      goto LAB_000bfc94;
    }
  }
  if (pbVar2 == (byte *)0xffffffff) {
    iVar5 = av_fast_realloc(__dest,iVar10 + 0x14,pbVar6 + ((int)param_6 - *(int *)(iVar10 + 8)));
    if (iVar5 == 0) {
      return param_6;
    }
    *(int *)(iVar10 + 0x1c) = iVar5;
    memcpy((void *)(iVar5 + *(int *)(iVar10 + 0x18)),param_5 + *(int *)(iVar10 + 8),
           (int)param_6 - *(int *)(iVar10 + 8));
    *(byte **)(iVar10 + 0x18) = param_6 + (*(int *)(iVar10 + 0x18) - *(int *)(iVar10 + 8));
    return param_6;
  }
  iVar5 = av_fast_realloc(__dest,iVar10 + 0x14,pbVar6 + (int)pbVar2);
  if (iVar5 == 0) {
    return param_6;
  }
  *(int *)(iVar10 + 0x1c) = iVar5;
  memcpy((void *)(iVar5 + *(int *)(iVar10 + 0x18)),param_5,(size_t)pbVar2);
  pbVar6 = pbVar2 + *(int *)(iVar10 + 0x18);
  *(byte **)(iVar10 + 0x18) = pbVar6;
  iVar5 = FUN_000bfc2c(auStack_40,pbVar6,*(undefined4 *)(iVar10 + 0x1c),pbVar6 + -0xd);
  if (((iVar5 == 0) ||
      (iVar5 = FUN_000bfc2c(local_34,*(int *)(iVar10 + 0x18),*(undefined4 *)(iVar10 + 0x1c),
                            (*(int *)(iVar10 + 0x18) + -0xd) - local_3c), iVar5 == 0)) ||
     (local_34[0] != local_3c)) {
    uVar4 = *(uint *)(iVar10 + 0x18);
LAB_000bfee8:
    *(uint *)(iVar10 + 0x18) = uVar4 - 9;
    *(undefined4 *)(iVar10 + 0xc) = 9;
    return pbVar2 + -9;
  }
  uVar7 = *(uint *)(iVar10 + 0x20);
  uVar4 = *(uint *)(iVar10 + 0x18);
  iVar5 = ((int)uVar7 >> 0x1f) + (uint)(0xfffffff2 < uVar7) +
          ((int)local_34[0] >> 0x1f) + (uint)CARRY4(uVar7 + 0xd,local_34[0]);
  iVar8 = (int)uVar4 >> 0x1f;
  bVar13 = uVar4 < uVar7 + 0xd + local_34[0];
  if ((int)((iVar8 - iVar5) - (uint)bVar13) < 0 !=
      (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar13))) goto LAB_000bfee8;
  pbVar6 = (byte *)(uVar7 + local_34[0]);
  param_5 = (byte *)(*(int *)(iVar10 + 0x1c) + ((uVar4 - local_34[0]) - uVar7) + -0xd);
  *(byte **)(iVar10 + 0x20) = pbVar6;
  *(byte **)(iVar10 + 0x24) = param_5;
  if ((local_2c & 8) == 0) {
    *(undefined4 *)(iVar10 + 0xc) = 9;
    return pbVar2;
  }
  if (bVar9) {
    iVar5 = (uVar4 - local_34[0]) + -0xd + *(int *)(iVar10 + 0x1c);
    uVar11 = *(uint *)(iVar5 + 0xd);
    uVar7 = param_1[0x10];
    uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
    if ((param_1[0xf] == 0 && param_1[0xe] == 0) && (uVar7 == 0 && param_1[0x11] == 0)) {
      local_50 = VectorShiftRight(CONCAT44(uVar11 - 1,uVar11 - 1),0x20);
      iVar3 = (int)((ulonglong)local_50 >> 0x20);
      iVar8 = (int)local_50;
    }
    else {
      iVar8 = uVar7 + 1;
      iVar3 = param_1[0x11] + (uint)(0xfffffffe < uVar7);
      local_50 = CONCAT44(iVar3,iVar8);
    }
    iVar12 = *(int *)(param_2 + 0xb0);
    param_1[0xc] = iVar8;
    param_1[0xd] = iVar3;
    local_48 = VectorShiftRight(CONCAT44(uVar11,uVar11),0x20);
    *(undefined8 *)(param_1 + 10) = local_48;
    if (iVar12 == 0) {
      if ((*(byte *)(iVar5 + 4) & 3) == 0) goto LAB_000bfe7a;
      *(undefined4 *)(param_2 + 0xb0) = 1;
      uVar4 = *(uint *)(iVar10 + 0x18);
    }
LAB_000bfe68:
    if (local_50._4_4_ == local_48._4_4_ && (int)local_50 == (int)local_48) {
      param_1[8] = 3;
    }
  }
  else if (*(int *)(param_2 + 0xb0) != 0) {
    local_48 = *(undefined8 *)(param_1 + 10);
    local_50 = *(undefined8 *)(param_1 + 0xc);
    goto LAB_000bfe68;
  }
LAB_000bfe7a:
  *(undefined4 *)(iVar10 + 0x20) = 0;
  *(uint *)(iVar10 + 0x10) = uVar4 - 0xd;
  *(undefined4 *)(iVar10 + 0xc) = 9;
  if ((int)pbVar2 < 0) {
    return pbVar6;
  }
LAB_000bfc94:
  *param_3 = param_5;
  *param_4 = pbVar6;
  return pbVar2;
}
