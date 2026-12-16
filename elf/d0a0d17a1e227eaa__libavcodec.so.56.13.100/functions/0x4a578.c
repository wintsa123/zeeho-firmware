// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、FUN_00034da0、FUN_00039910、FUN_0004ab90、memcmp，使用字符串 "svq3 memory allocation failed "，并访问全局量 DAT_00089778，按多分支选择处理路径。
// 名称：FUN_0004a578
// 地址：0x4a578
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0004a578(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  void *__s1;
  uint uVar15;
  bool bVar16;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  uint local_2c;

  iVar11 = *(int *)(param_1 + 0x3c);
  uVar1 = av_mallocz(0x878);
  *(undefined4 *)(&DAT_00089778 + iVar11) = uVar1;
  uVar1 = av_mallocz(0x878);
  *(undefined4 *)(&DAT_00089780 + iVar11) = uVar1;
  iVar2 = av_mallocz(0x878);
  *(int *)(&DAT_0008977c + iVar11) = iVar2;
  if (((iVar2 == 0) || (*(int *)(&DAT_00089780 + iVar11) == 0)) ||
     (*(int *)(&DAT_00089778 + iVar11) == 0)) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_00034da0(param_1);
    if (-1 < iVar2) {
      FUN_00039910(&DAT_00089650 + iVar11,*(undefined4 *)(param_1 + 0x58));
      FUN_0004ab90(&UNK_00089720 + iVar11);
      iVar2 = *(int *)(param_1 + 0x60);
      *(undefined4 *)(iVar11 + 0xec8) = *(undefined4 *)(param_1 + 0x58);
      iVar14 = *(int *)(param_1 + 100);
      *(undefined4 *)(iVar11 + 0x66c98) = 1;
      *(undefined4 *)(iVar11 + 0x13f8) = 1;
      *(undefined4 *)(&DAT_0002afcc + iVar11) = 3;
      *(undefined4 *)(param_1 + 0x8c) = 0xc;
      *(undefined4 *)(param_1 + 0x18c) = 2;
      *(undefined4 *)(iVar11 + 0xeac) = 1;
      *(undefined4 *)(iVar11 + 0xea8) = 1;
      *(undefined4 *)(iVar11 + 0xe90) = 4;
      *(undefined4 *)(iVar11 + 0xe8c) = 4;
      *(undefined4 *)(&DAT_00089784 + iVar11) = 1;
      *(undefined4 *)(&DAT_00089788 + iVar11) = 1;
      *(undefined4 *)(&DAT_0008978c + iVar11) = 0;
      if (iVar2 != 0) {
        for (iVar12 = 0; __s1 = (void *)(iVar2 + iVar12), iVar12 + 8 < iVar14; iVar12 = iVar12 + 1)
        {
          iVar3 = memcmp(__s1,&DAT_0052800c,4);
          if (iVar3 == 0) {
            uVar13 = *(uint *)((int)__s1 + 4);
            uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18;
            if (((iVar2 + iVar14) - (int)__s1) - 8U < uVar13) goto LAB_0004a8ea;
            local_3c = 0x7ffffff7;
            bVar16 = uVar13 << 3 < 0x7ffffff8;
            local_30 = 0;
            if (bVar16) {
              local_3c = (int)__s1 + 8;
              local_30 = uVar13 << 3;
            }
            if (!bVar16) {
              local_3c = local_30;
            }
            local_38 = local_3c + (local_30 + 7 >> 3);
            local_2c = local_30 + 8;
            local_34 = 0;
            uVar1 = FUN_0004a404(&local_3c,3);
            switch(uVar1) {
            case 0:
              *(undefined4 *)(param_1 + 0x78) = 0xa0;
              *(undefined4 *)(param_1 + 0x7c) = 0x78;
              break;
            case 1:
              *(undefined4 *)(param_1 + 0x78) = 0x80;
              *(undefined4 *)(param_1 + 0x7c) = 0x60;
              break;
            case 2:
              *(undefined4 *)(param_1 + 0x78) = 0xb0;
              *(undefined4 *)(param_1 + 0x7c) = 0x90;
              break;
            case 3:
              *(undefined4 *)(param_1 + 0x78) = 0x160;
              *(undefined4 *)(param_1 + 0x7c) = 0x120;
              break;
            case 4:
              *(undefined4 *)(param_1 + 0x78) = 0x2c0;
              *(undefined4 *)(param_1 + 0x7c) = 0x240;
              break;
            case 5:
              *(undefined4 *)(param_1 + 0x78) = 0xf0;
              *(undefined4 *)(param_1 + 0x7c) = 0xb4;
              break;
            case 6:
              *(undefined4 *)(param_1 + 0x78) = 0x140;
              *(undefined4 *)(param_1 + 0x7c) = 0xf0;
              break;
            case 7:
              uVar1 = FUN_0004a404(&local_3c,0xc);
              *(undefined4 *)(param_1 + 0x78) = uVar1;
              uVar1 = FUN_0004a404(&local_3c,0xc);
              *(undefined4 *)(param_1 + 0x7c) = uVar1;
            }
            if ((int)local_34 < (int)local_2c) {
              uVar4 = local_34 + 1;
            }
            else {
              uVar4 = local_34;
            }
            *(uint *)(&DAT_00089784 + iVar11) =
                 ((uint)*(byte *)(local_3c + (local_34 >> 3)) << (local_34 & 7) & 0xff) >> 7;
            if ((int)uVar4 < (int)local_2c) {
              uVar8 = uVar4 + 1;
            }
            else {
              uVar8 = uVar4;
            }
            uVar15 = uVar8 + 1;
            if (local_2c <= uVar8 + 1) {
              uVar15 = local_2c;
            }
            uVar4 = ((uint)*(byte *)(local_3c + (uVar4 >> 3)) << (uVar4 & 7) & 0xff) >> 7;
            *(uint *)(&DAT_00089788 + iVar11) = uVar4;
            uVar8 = uVar15 + 1;
            if (local_2c <= uVar15 + 1) {
              uVar8 = local_2c;
            }
            uVar15 = uVar8 + 1;
            if (local_2c <= uVar8 + 1) {
              uVar15 = local_2c;
            }
            uVar8 = uVar15 + 1;
            if (local_2c <= uVar15 + 1) {
              uVar8 = local_2c;
            }
            if ((int)uVar8 < (int)local_2c) {
              uVar4 = uVar8 + 1;
            }
            if ((int)local_2c <= (int)uVar8) {
              uVar4 = uVar8;
            }
            local_34 = uVar4 + 1;
            if (local_2c <= uVar4 + 1) {
              local_34 = local_2c;
            }
            uVar4 = ((uint)*(byte *)(local_3c + (uVar8 >> 3)) << (uVar8 & 7) & 0xff) >> 7;
            *(uint *)(iVar11 + 0xec0) = uVar4;
            goto joined_r0x0004a716;
          }
        }
      }
LAB_0004a772:
      iVar14 = *(int *)(param_1 + 0x78);
      iVar2 = *(int *)(param_1 + 0x7c);
      iVar12 = iVar14 + 0xf;
      *(int *)(iVar11 + 0xe98) = iVar14;
      if (iVar12 < 0) {
        iVar12 = iVar14 + 0x1e;
      }
      iVar14 = iVar2 + 0xf;
      *(int *)(iVar11 + 0xe9c) = iVar2;
      if (iVar14 < 0) {
        iVar14 = iVar2 + 0x1e;
      }
      iVar12 = iVar12 >> 4;
      *(int *)(iVar11 + 0x66c88) = iVar12;
      iVar14 = iVar14 >> 4;
      *(int *)(iVar11 + 0x66c84) = iVar14;
      *(int *)(iVar11 + 0x66c8c) = iVar12 + 1;
      *(int *)(iVar11 + 0x66c90) = iVar14 * iVar12;
      *(int *)(iVar11 + 0x13dc) = iVar12 << 2;
      *(int *)(&DAT_000897ac + iVar11) = iVar14 << 4;
      *(int *)(&DAT_000897a8 + iVar11) = iVar12 << 4;
      iVar2 = FUN_0011196c(iVar11);
      if (-1 < iVar2) {
        return 0;
      }
      av_log(param_1,0x10,"svq3 memory allocation failed\n");
    }
  }
  goto LAB_0004a7e4;
joined_r0x0004a716:
  if (0 < (int)(local_30 - local_34)) {
    uVar15 = local_34 >> 3;
    uVar8 = local_34 + 1;
    if ((int)local_2c <= (int)local_34) {
      uVar8 = local_34;
    }
    uVar10 = local_34 & 7;
    local_34 = uVar8 + 8;
    if (-1 < (int)(((uint)*(byte *)(local_3c + uVar15) << uVar10) << 0x18)) {
      if ((int)uVar8 < (int)local_2c) {
        local_34 = uVar8 + 1;
      }
      else {
        local_34 = uVar8;
      }
      iVar2 = -((int)(((uint)*(byte *)(local_3c + (uVar8 >> 3)) << (uVar8 & 7)) << 0x18) >> 0x1f);
      *(int *)(&DAT_0008978c + iVar11) = iVar2;
      *(uint *)(param_1 + 0xb0) = uVar4 ^ 1;
      if (iVar2 == 0) goto LAB_0004a772;
      uVar4 = FUN_0004a42e(&local_3c);
      iVar2 = FUN_0004a42e(&local_3c);
      uVar1 = FUN_0004a42e(&local_3c);
      uVar5 = FUN_0004a404(&local_3c,8);
      uVar6 = FUN_0004a404(&local_3c,2);
      uVar7 = FUN_0004a42e(&local_3c);
      iVar14 = iVar2 * uVar4 * 4;
      local_40 = iVar14;
      if (iVar2 != 0) {
        uVar8 = FUN_003e7a88(0xffffffff,iVar2);
        bVar16 = uVar4 >> 0x1e == 0;
        if (uVar4 >> 0x1e == 0) {
          bVar16 = uVar4 << 2 <= uVar8;
        }
        if (bVar16) {
          iVar12 = local_34 + 7;
          uVar9 = av_malloc(iVar14);
          iVar12 = iVar12 >> 3;
          av_log(param_1,0x30,"watermark size: %ux%u\n",uVar4,iVar2);
          iVar2 = iVar12;
          av_log(param_1,0x30,"u1: %x u2: %x u3: %x compressed data size: %d offset: %d\n",uVar1,
                 uVar5,uVar6,uVar7,iVar12);
          iVar14 = uncompress(uVar9,&local_40,iVar12 + 8 + (int)__s1,uVar13 - iVar12);
          if (iVar14 == 0) {
            uVar13 = FUN_00325fd4(uVar9,local_40,0);
            uVar13 = uVar13 | uVar13 << 0x10;
            *(uint *)(&DAT_00089794 + iVar11) = uVar13;
            av_log(param_1,0x30,"watermark key %#x\n",uVar13,uVar5,uVar6,uVar7,iVar2);
            av_free(uVar9);
            goto LAB_0004a772;
          }
          av_log(param_1,0x10,"could not uncompress watermark logo\n");
          av_free(uVar9);
        }
      }
      iVar2 = -1;
      goto LAB_0004a7e4;
    }
    if (local_2c <= local_34) {
      local_34 = local_2c;
    }
    goto joined_r0x0004a716;
  }
LAB_0004a8ea:
  iVar2 = -0x41444e49;
LAB_0004a7e4:
  FUN_0004a50e(param_1);
  return iVar2;
}
