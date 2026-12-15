// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av_memcpy_backptr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003e6144
// 地址：0x3e6144
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e6144(int param_1,void *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  void *pvVar7;
  byte *pbVar8;
  ushort uVar9;
  int unaff_r7;
  void *__dest;
  uint uVar10;
  void *pvVar11;
  uint uVar12;
  int iVar13;

  pvVar11 = (void *)((int)param_2 + param_3);
  if (pvVar11 <= param_2) {
    return 0;
  }
  __dest = param_2;
  do {
    uVar9 = (ushort)unaff_r7;
    pbVar6 = *(byte **)(param_1 + 0x14);
    pbVar8 = *(byte **)(param_1 + 0x18);
    if (pbVar6 == pbVar8) {
      return -0x41444e49;
    }
    pbVar4 = pbVar6 + 1;
    *(byte **)(param_1 + 0x14) = pbVar4;
    bVar1 = *pbVar6;
    uVar12 = (uint)bVar1;
    if (uVar12 < 0xe0) {
      if ((bVar1 & 0x80) == 0) {
        pbVar3 = pbVar8 + -(int)pbVar4;
        uVar10 = uVar12 & 3;
        pbVar4 = pbVar3;
        if (0 < (int)pbVar3) {
          pbVar4 = pbVar6 + 2;
        }
        if ((int)pbVar3 < 1) {
          uVar5 = 0;
        }
        else {
          *(byte **)(param_1 + 0x14) = pbVar4;
          uVar5 = (uint)pbVar6[1];
        }
        iVar13 = ((uVar12 & 0x1f) >> 2) + 3;
        unaff_r7 = (uVar12 & 0x60) * 8 + 1 + uVar5;
      }
      else {
        uVar10 = uVar12 & 0x40;
        if ((bVar1 & 0x40) == 0) {
          if ((int)pbVar8 - (int)pbVar4 < 1) {
            unaff_r7 = 1;
          }
          else {
            uVar10 = (uint)(pbVar6[1] >> 6);
            unaff_r7 = 1;
            if ((int)pbVar8 - (int)pbVar4 != 1) {
              *(byte **)(param_1 + 0x14) = pbVar6 + 3;
              unaff_r7 = ((*(ushort *)(pbVar6 + 1) & 0x3f) << 8 |
                         (uint)(*(ushort *)(pbVar6 + 1) >> 8)) + 1;
            }
          }
          iVar13 = (uVar12 & 0x3f) + 4;
        }
        else {
          iVar13 = (int)pbVar8 - (int)pbVar4;
          if (iVar13 < 2) {
            uVar5 = 0;
            iVar2 = iVar13;
          }
          else {
            pbVar4 = pbVar6 + 3;
            *(byte **)(param_1 + 0x14) = pbVar4;
            uVar5 = (uint)*(ushort *)(pbVar6 + 1);
            iVar2 = (int)pbVar8 - (int)pbVar4;
          }
          uVar10 = uVar12 & 3;
          if (1 < iVar13) {
            uVar9 = (ushort)(uVar5 << 8);
          }
          if (1 < iVar13) {
            uVar5 = (uint)(ushort)(uVar9 | (ushort)(uVar5 >> 8));
          }
          unaff_r7 = (uVar12 & 0x10) * 0x1000 + 1 + uVar5;
          if (iVar2 < 1) {
            uVar5 = 0;
          }
          else {
            *(byte **)(param_1 + 0x14) = pbVar4 + 1;
            uVar5 = (uint)*pbVar4;
          }
          iVar13 = uVar5 + (uVar12 & 0xc) * 0x40 + 5;
          if ((int)pvVar11 - (int)__dest < (int)(uVar10 + iVar13)) break;
        }
      }
      pvVar7 = (void *)(iVar13 + uVar10 + (int)__dest);
      if (pvVar11 < pvVar7) {
        return -0x41444e49;
      }
      if ((int)((int)__dest + (uVar10 - (int)param_2)) < unaff_r7) {
        return -0x41444e49;
      }
      uVar12 = (int)pbVar8 - (int)*(void **)(param_1 + 0x14);
      if (uVar10 <= uVar12) {
        uVar12 = uVar10;
      }
      memcpy(__dest,*(void **)(param_1 + 0x14),uVar12);
      *(uint *)(param_1 + 0x14) = uVar12 + *(int *)(param_1 + 0x14);
      av_memcpy_backptr((int)__dest + uVar10,unaff_r7,iVar13);
      __dest = pvVar7;
    }
    else {
      if (0xfb < uVar12) {
        uVar12 = uVar12 & 3;
        if ((int)pvVar11 - (int)__dest < (int)uVar12) {
          return -0x41444e49;
        }
        uVar10 = (int)pbVar8 - (int)pbVar4;
        if (uVar12 <= (uint)((int)pbVar8 - (int)pbVar4)) {
          uVar10 = uVar12;
        }
        memcpy(__dest,pbVar4,uVar10);
        *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar10;
        return (int)__dest + (uVar12 - (int)param_2);
      }
      uVar12 = (uVar12 & 0x1f) * 4 + 4;
      if ((int)pvVar11 - (int)__dest < (int)uVar12) {
        return -0x41444e49;
      }
      uVar10 = (int)pbVar8 - (int)pbVar4;
      if (uVar12 <= (uint)((int)pbVar8 - (int)pbVar4)) {
        uVar10 = uVar12;
      }
      memcpy(__dest,pbVar4,uVar10);
      *(uint *)(param_1 + 0x14) = uVar10 + *(int *)(param_1 + 0x14);
      __dest = (void *)((int)__dest + uVar12);
    }
  } while (__dest < pvVar11);
  return (int)__dest - (int)param_2;
}
