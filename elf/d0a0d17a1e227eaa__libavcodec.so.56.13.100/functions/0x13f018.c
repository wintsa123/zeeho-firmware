// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0013e310、LZCOUNT、av_log，使用字符串 "illegal long ref in memory management control…"，并访问全局量 LAB_0013f23c，根据条件分支处理。
// 名称：FUN_0013f018
// 地址：0x13f018
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013f018(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  uint *local_34c;
  uint local_340 [2];
  undefined4 local_338;

  if (*(int *)(param_1 + 0x66cac) == 5) {
    uVar3 = param_2[4];
    uVar2 = param_2[2] + 1U;
    if (uVar3 <= param_2[2] + 1U) {
      uVar2 = uVar3;
    }
    param_2[2] = uVar2;
    uVar6 = uVar2 & 7;
    bVar1 = *(byte *)(*param_2 + (uVar2 >> 3));
    if ((int)uVar2 < (int)uVar3) {
      uVar2 = uVar2 + 1;
    }
    param_2[2] = uVar2;
    if (-1 < (int)(((uint)bVar1 << uVar6) << 0x18)) {
      if (param_3 != 0) {
        iVar7 = 0;
        goto LAB_0013f23c;
      }
      iVar9 = *(int *)(param_1 + 0x89444);
      if (iVar9 == 0) {
        return 0;
      }
      iVar7 = 0;
      goto LAB_0013f216;
    }
    local_338 = 0;
    iVar7 = 1;
    local_340[0] = 6;
    if (param_3 != 0) {
LAB_0013f23c:
      local_34c = local_340;
      memcpy((void *)(param_1 + 0x8912c),local_34c,0x318);
      *(int *)(param_1 + 0x89444) = iVar7;
      return 0;
    }
    iVar9 = *(int *)(param_1 + 0x89444);
    iVar7 = 1;
    if (iVar9 != 1) {
      iVar7 = 1;
      goto LAB_0013f216;
    }
  }
  else {
    uVar3 = param_2[2];
    iVar9 = *param_2;
    uVar6 = uVar3 & 7;
    uVar2 = param_2[4];
    bVar1 = *(byte *)(iVar9 + (uVar3 >> 3));
    if ((int)uVar3 < (int)uVar2) {
      uVar3 = uVar3 + 1;
    }
    param_2[2] = uVar3;
    if (-1 < (int)(((uint)bVar1 << uVar6) << 0x18)) {
      if (param_3 == 0) {
        return 0;
      }
      iVar9 = FUN_0013e310(param_1,param_3);
      if (-1 < iVar9) {
        return 0;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0) {
        return iVar9;
      }
      return 0;
    }
    puVar4 = local_340;
    iVar7 = 0;
    while( true ) {
      uVar6 = *(uint *)(iVar9 + (uVar3 >> 3));
      uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18) << (uVar3 & 7)) >> 0x17;
      bVar1 = (&DAT_0043feb8)[uVar6];
      uVar5 = (uint)(byte)(&DAT_0043fcb8)[uVar6];
      *puVar4 = uVar5;
      uVar6 = uVar3 + bVar1;
      if (uVar2 <= uVar3 + bVar1) {
        uVar6 = uVar2;
      }
      param_2[2] = uVar6;
      if ((uVar5 & 0xfd) == 1) {
        iVar11 = *(int *)(param_1 + 0x67188);
        uVar3 = *(uint *)(iVar9 + (uVar6 >> 3));
        uVar3 = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18) << (uVar6 & 7);
        if (uVar3 < 0x8000000) {
          uVar8 = (0x1f - LZCOUNT(uVar3 | 1)) * 2 - 0x1f;
          uVar6 = (uVar6 + 0x20) - uVar8;
          uVar8 = (uVar3 >> (uVar8 & 0xff)) - 1;
          if (uVar2 <= uVar6) {
            uVar6 = uVar2;
          }
          param_2[2] = uVar6;
        }
        else {
          uVar8 = (uint)(byte)(&DAT_0043fcb8)[uVar3 >> 0x17];
          uVar10 = uVar6 + (byte)(&DAT_0043feb8)[uVar3 >> 0x17];
          if (uVar2 <= uVar6 + (byte)(&DAT_0043feb8)[uVar3 >> 0x17]) {
            uVar10 = uVar2;
          }
          param_2[2] = uVar10;
        }
        puVar4[1] = (iVar11 - uVar8) - 1 & *(int *)(param_1 + 0x6718c) - 1U;
      }
      bVar12 = 5 < uVar5;
      if (uVar5 != 6) {
        bVar12 = 1 < uVar5 - 2;
      }
      if (!bVar12 || (uVar5 == 6 || uVar5 - 2 == 2)) {
        uVar10 = param_2[2];
        uVar3 = *(uint *)(iVar9 + (uVar10 >> 3));
        uVar6 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18) << (uVar10 & 7)) >> 0x17;
        uVar8 = (uint)(byte)(&DAT_0043fcb8)[uVar6];
        uVar3 = (byte)(&DAT_0043feb8)[uVar6] + uVar10;
        if (uVar2 <= (byte)(&DAT_0043feb8)[uVar6] + uVar10) {
          uVar3 = uVar2;
        }
        param_2[2] = uVar3;
        if ((0x1f < uVar8) ||
           (((0xf < uVar8 && (uVar8 != 0x10 || uVar5 != 4)) &&
            ((uVar5 != 2 || (*(int *)(&DAT_0002afcc + param_1) == 3)))))) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,
                 "illegal long ref in memory management control operation %d\n");
          return -1;
        }
        puVar4[2] = uVar8;
      }
      if (6 < uVar5) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"illegal memory management control operation %d\n")
        ;
        return -1;
      }
      if (uVar5 == 0) break;
      iVar7 = iVar7 + 1;
      puVar4 = puVar4 + 3;
      if (iVar7 == 0x42) break;
      uVar3 = param_2[2];
    }
    if (param_3 != 0) goto LAB_0013f23c;
    iVar9 = *(int *)(param_1 + 0x89444);
    if (iVar9 != iVar7) goto LAB_0013f216;
    if (iVar7 == 0) {
      return 0;
    }
  }
  local_34c = local_340;
  puVar4 = (uint *)(param_1 + 0x8912c);
  iVar9 = 0;
  while( true ) {
    uVar2 = *puVar4;
    puVar4 = puVar4 + 3;
    if (uVar2 != *local_34c) break;
    iVar9 = iVar9 + 1;
    local_34c = local_34c + 3;
    if (iVar7 == iVar9) {
      return 0;
    }
  }
  av_log(0,0x10,"MMCO opcode [%d, %d] at %d mismatches between slices\n",uVar2,*local_34c,iVar9);
  iVar9 = *(int *)(param_1 + 0x89444);
LAB_0013f216:
  av_log(*(undefined4 *)(param_1 + 4),0x10,"Inconsistent MMCO state between slices [%d, %d]\n",iVar7
         ,iVar9);
  return -0x41444e49;
}
