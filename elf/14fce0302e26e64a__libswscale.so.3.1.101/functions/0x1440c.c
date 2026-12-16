// 功能：实现 sws_init_context：中止执行流程或报告断言失败；调用 av_get_cpu_flags、sws_rgb2rgb_init、FUN_000131f0、av_log、sws_setColorspaceDetails，使用字符串 "deprecated pixel format used, make sure you d…"，并访问全局量 DAT_000611ec，根据条件分支处理。
// 名称：sws_init_context
// 地址：0x1440c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int sws_init_context(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  char *pcVar25;
  int iVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  double dVar36;
  uint local_78;
  int iStack_74;
  int *local_6c;
  uint local_68;
  uint local_50;
  int iStack_4c;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;

  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar12 = *(uint *)(param_1 + 0x5cb8);
  iVar22 = *(int *)(param_1 + 0x34);
  iVar20 = *(int *)(param_1 + 0x38);
  uVar9 = *(uint *)(param_1 + 8);
  local_68 = uVar12 * 2 + 0x51 & 0xfffffff0;
  uVar13 = *(uint *)(param_1 + 0x10);
  uVar10 = *(uint *)(param_1 + 0xc);
  local_40 = 0;
  av_get_cpu_flags();
  uVar28 = *(uint *)(param_1 + 0x914);
  if (DAT_000611ec == 0) {
    sws_rgb2rgb_init();
  }
  bVar33 = uVar12 == uVar9 && uVar13 == uVar10;
  uVar4 = FUN_000131f0(param_1 + 0x38);
  *(uint *)(param_1 + 0x3c1c) = *(uint *)(param_1 + 0x3c1c) | uVar4;
  uVar4 = FUN_000131f0(param_1 + 0x34);
  *(uint *)(param_1 + 0x3c20) = *(uint *)(param_1 + 0x3c20) | uVar4;
  if ((*(int *)(param_1 + 0x38) != iVar20) || (*(int *)(param_1 + 0x34) != iVar22)) {
    av_log(param_1,0x18,"deprecated pixel format used, make sure you did set range correctly\n");
  }
  if (((*(int *)(param_1 + 0x3bf0) == 0) && (*(int *)(param_1 + 0x3bf8) == 0)) &&
     (*(int *)(param_1 + 0x3c) == 0)) {
    sws_setColorspaceDetails
              (param_1,&DAT_00047ab4,*(undefined4 *)(param_1 + 0x3c1c),&DAT_00047ab4,
               *(undefined4 *)(param_1 + 0x3c20),0,0x10000,0x10000);
  }
  FUN_0003fa60(param_1);
  uVar4 = *(uint *)(param_1 + 0x34);
  uVar29 = *(uint *)(param_1 + 0x38);
  iVar20 = av_pix_fmt_desc_get(uVar29);
  iVar22 = av_pix_fmt_desc_get(uVar4);
  if (((uVar12 != uVar9 || uVar13 != uVar10) ||
      (iVar5 = sws_isSupportedEndiannessConversion(uVar29), iVar5 == 0)) ||
     (uVar14 = av_pix_fmt_swap_endianness(uVar29), uVar14 != uVar4)) {
    iVar5 = sws_isSupportedInput(uVar29);
    if (iVar5 == 0) {
      uVar6 = av_get_pix_fmt_name(uVar29);
      av_log(param_1,0x10,"%s is not supported as input pixel format\n",uVar6);
      return -0x16;
    }
    iVar5 = sws_isSupportedOutput(uVar4);
    if (iVar5 == 0) {
      uVar6 = av_get_pix_fmt_name(uVar4);
      av_log(param_1,0x10,"%s is not supported as output pixel format\n",uVar6);
      return -0x16;
    }
  }
  uVar14 = uVar28 & 0x7ff;
  if (uVar14 == 0) {
    uVar28 = uVar28 | 4;
    *(uint *)(param_1 + 0x914) = uVar28;
  }
  else if ((uVar14 - 1 & uVar14) != 0) {
    av_log(param_1,0x10,"Exactly one scaler algorithm must be chosen, got %X\n");
    return -0x16;
  }
  if ((((int)uVar9 < 1) || ((int)uVar10 < 1)) || (((int)uVar12 < 1 || ((int)uVar13 < 1)))) {
    av_log(param_1,0x10,"%dx%d -> %dx%d is invalid scaling dimension\n",uVar9,uVar10,uVar12,uVar13);
    return -0x16;
  }
  local_6c = param_3;
  if (param_3 == (int *)0x0) {
    local_6c = &local_40;
  }
  if (param_2 == (int *)0x0) {
    param_2 = &local_40;
  }
  uVar34 = VectorShiftRight(CONCAT44(uVar13,uVar13),0x20);
  uVar6 = FUN_00045c98(uVar9 * 0x10000 + ((int)uVar12 >> 1),
                       (((int)uVar9 >> 0x1f) << 0x10 | uVar9 >> 0x10) +
                       ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar9 * 0x10000,(int)uVar12 >> 1),uVar12
                       ,(int)uVar12 >> 0x1f);
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  uVar15 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uVar6 = FUN_00045c98(uVar10 * 0x10000 + ((int)uVar13 >> 1),
                       (((int)uVar10 >> 0x1f) << 0x10 | uVar10 >> 0x10) +
                       ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar10 * 0x10000,(int)uVar13 >> 1),
                       (int)uVar34,uVar15);
  *(undefined4 *)(param_1 + 0x2c) = uVar6;
  uVar6 = av_get_bits_per_pixel(iVar22);
  *(undefined4 *)(param_1 + 0x3c) = uVar6;
  uVar6 = av_get_bits_per_pixel(iVar20);
  iVar5 = param_2[1];
  *(undefined4 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x5cc8) = 0x4000400040004;
  if (((iVar5 == 0) || (*(int *)(iVar5 + 4) < 2)) &&
     (((param_2[3] == 0 || (*(int *)(param_2[3] + 4) < 2)) &&
      ((local_6c[1] == 0 || (*(int *)(local_6c[1] + 4) < 2)))))) {
    if (local_6c[3] == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = 1 < *(int *)(local_6c[3] + 4);
    }
  }
  else {
    bVar1 = true;
  }
  if ((((*param_2 == 0) || (*(int *)(*param_2 + 4) < 2)) &&
      ((param_2[2] == 0 || (*(int *)(param_2[2] + 4) < 2)))) &&
     ((*local_6c == 0 || (*(int *)(*local_6c + 4) < 2)))) {
    if (local_6c[2] == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = 1 < *(int *)(local_6c[2] + 4);
    }
  }
  else {
    bVar2 = true;
  }
  uVar23 = uVar4 & 0xfffffffb;
  av_pix_fmt_get_chroma_sub_sample(uVar29,param_1 + 0x4c,param_1 + 0x50);
  av_pix_fmt_get_chroma_sub_sample(uVar4,param_1 + 0x54,param_1 + 0x58);
  uVar14 = uVar23 - 0x141;
  if (((uVar14 < 2) || (uVar4 - 0x147 < 6)) || (uVar4 - 0x29 < 10)) {
LAB_00014736:
    if ((uVar28 & 0x2000) == 0) {
      if ((int)(uVar12 << 0x1f) < 0) {
        uVar28 = uVar28 | 0x2000;
        av_log(param_1,0x30,"Forcing full internal H chroma due to odd output size\n");
        *(uint *)(param_1 + 0x914) = uVar28;
      }
      if (((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 0x50) == 0)) &&
         ((*(int *)(param_1 + 0x6dc4) != 2 && (-1 < *(int *)(param_1 + 0x914) << 0x1f)))) {
        uVar28 = uVar28 | 0x2000;
        av_log(param_1,0x30,
               "Forcing full internal H chroma due to input having non subsampled chroma\n");
        *(uint *)(param_1 + 0x914) = uVar28;
      }
    }
  }
  else {
    if (uVar4 < 0x1f) {
      if (-1 < (int)((0x79f8060cU >> (uVar4 & 0xff)) << 0x1f)) goto LAB_0001476c;
      goto LAB_00014736;
    }
    if (uVar4 - 0x3e < 4) goto LAB_00014736;
LAB_0001476c:
    if ((uVar4 - 0x123 < 4) || ((uVar4 & 0xfffffeff) - 0x43 < 2)) goto LAB_00014736;
    iVar5 = av_pix_fmt_desc_get(uVar4);
    if (iVar5 == 0) goto LAB_00014788;
    if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) goto LAB_00014736;
  }
  if ((*(int *)(param_1 + 0x6dc4) == 1) && ((uVar28 & 0x800000) != 0)) {
    *(undefined4 *)(param_1 + 0x6dc4) = 3;
  }
  bVar32 = uVar4 == 0x18;
  if (((uVar4 - 0x15 < 2) || (bVar32)) || (uVar4 == 0x13)) {
    if (*(int *)(param_1 + 0x6dc4) == 1) {
      if ((uVar28 & 0x2000) == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
      }
      *(undefined4 *)(param_1 + 0x6dc4) = uVar6;
    }
    if ((uVar28 & 0x2000) == 0) {
      if (*(int *)(param_1 + 0x6dc4) - 3U < 3) {
        uVar28 = uVar28 | 0x2000;
        uVar6 = av_get_pix_fmt_name(uVar4);
        av_log(param_1,0x30,
               "Desired dithering only supported in full chroma interpolation for destination format \'%s\'\n"
               ,uVar6);
        *(uint *)(param_1 + 0x914) = uVar28;
      }
      if ((uVar28 & 0x2000) == 0) goto LAB_0001489e;
    }
    if (*(int *)(param_1 + 0x6dc4) == 2) {
      uVar6 = av_get_pix_fmt_name(uVar4);
      av_log(param_1,0x30,
             "Ordered dither is not supported in full chroma interpolation for destination format \'%s\'\n"
             ,uVar6);
      *(undefined4 *)(param_1 + 0x6dc4) = 3;
    }
  }
LAB_0001489e:
  iVar5 = av_pix_fmt_desc_get(uVar4);
  if (iVar5 == 0) goto LAB_000148a6;
  if ((*(byte *)(iVar5 + 7) & 0x30) == 0x30) {
    if ((uVar28 & 0x2000) == 0) {
      uVar28 = uVar28 | 0x2000;
      uVar6 = av_get_pix_fmt_name(uVar4);
      av_log(param_1,0x30,
             "%s output is not supported with half chroma resolution, switching to full\n",uVar6);
      *(uint *)(param_1 + 0x914) = uVar28;
      goto LAB_000148fa;
    }
LAB_00014900:
    if ((((uVar14 < 2) || (uVar4 - 0x147 < 6)) ||
        ((uVar4 - 0x29 < 10 ||
         ((uVar4 < 0x1f && ((int)((0x78d8060cU >> (uVar4 & 0xff)) << 0x1f) < 0)))))) ||
       ((uVar4 - 0x3e < 4 ||
        ((((uVar4 - 0x123 < 4 || (bVar32)) || ((uVar4 & 0xfffffeff) - 0x43 < 2)) || (uVar4 == 0x15))
        )))) {
LAB_00014904:
      iVar5 = av_pix_fmt_desc_get(uVar4);
      if (iVar5 == 0) {
LAB_000148a6:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x32f);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((*(byte *)(iVar5 + 7) & 0x30) != 0x30) {
        if (uVar4 - 0x1b < 2) goto LAB_000149b6;
        if ((0x1e < uVar4) || (-1 < (int)((0x6168000cU >> (uVar4 & 0xff)) << 0x1f))) {
          uVar28 = uVar28 & 0xffffdfff;
          uVar6 = av_get_pix_fmt_name(uVar4);
          av_log(param_1,0x18,
                 "full chroma interpolation for destination format \'%s\' not yet implemented\n",
                 uVar6);
          *(uint *)(param_1 + 0x914) = uVar28;
        }
      }
      goto LAB_000149ae;
    }
    iVar5 = av_pix_fmt_desc_get(uVar4);
    if (iVar5 == 0) goto LAB_00014788;
    if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) goto LAB_00014904;
LAB_000149b6:
    if (((((uVar23 == 0x142) || (uVar4 - 0x147 < 6)) ||
         ((uVar4 - 0x29 < 10 ||
          (((uVar4 < 0x1f && ((int)((0x78d8060cU >> (uVar4 & 0xff)) << 0x1f) < 0)) ||
           (uVar4 - 0x3e < 4)))))) || ((uVar4 - 0x123 < 4 || (bVar32)))) ||
       (((uVar4 & 0xfffffeff) - 0x43 < 2 || (uVar4 == 0x15)))) goto LAB_00014a16;
    iVar5 = av_pix_fmt_desc_get(uVar4);
    if (iVar5 == 0) goto LAB_00014788;
    if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) goto LAB_00014a16;
  }
  else {
LAB_000148fa:
    if ((uVar28 & 0x2000) != 0) goto LAB_00014900;
LAB_000149ae:
    if (uVar23 != 0x141) goto LAB_000149b6;
LAB_00014a16:
    if ((uVar28 & 0x2000) == 0) {
      *(undefined4 *)(param_1 + 0x54) = 1;
    }
  }
  uVar17 = (uVar29 & 0xfffffffb) - 0x141;
  uVar23 = (uVar28 & 0x3ffff) >> 0x10;
  *(uint *)(param_1 + 0x5c) = uVar23;
  *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar23;
  if (((uVar17 < 2) || (uVar29 - 0x147 < 6)) || (uVar29 - 0x29 < 10)) {
LAB_00014a3a:
    if (((((uVar28 & 0x4000) == 0) && (5 < (uVar29 & 0xffffffbf) - 0x13)) && (3 < uVar29 - 0x139))
       && (((int)uVar12 >> (*(uint *)(param_1 + 0x54) & 0xff) <= (int)uVar9 >> 1 ||
           ((uVar28 & 1) != 0)))) {
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
  }
  else {
    if (uVar29 < 0x1f) {
      if (-1 < (int)((0x79f8060cU >> (uVar29 & 0xff)) << 0x1f)) goto LAB_00014a76;
      goto LAB_00014a3a;
    }
    if (uVar29 - 0x3e < 4) goto LAB_00014a3a;
LAB_00014a76:
    if ((uVar29 - 0x123 < 4) || ((uVar29 & 0xfffffeff) - 0x43 < 2)) goto LAB_00014a3a;
    iVar5 = av_pix_fmt_desc_get(uVar29);
    if (iVar5 == 0) goto LAB_00014788;
    if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1a) < 0) goto LAB_00014a3a;
  }
  *(int *)(param_1 + 0x14) = -((int)-uVar9 >> (*(uint *)(param_1 + 0x4c) & 0xff));
  *(int *)(param_1 + 0x18) = -((int)-uVar10 >> (*(uint *)(param_1 + 0x50) & 0xff));
  *(int *)(param_1 + 0x1c) = -((int)-uVar12 >> (*(uint *)(param_1 + 0x54) & 0xff));
  *(int *)(param_1 + 0x20) = -((int)-uVar13 >> (*(uint *)(param_1 + 0x58) & 0xff));
  iVar5 = av_malloc((uVar9 * 2 + 0x5d & 0xfffffff0) << 1);
  *(int *)(param_1 + 0x8c8) = iVar5;
  if (iVar5 == 0) goto LAB_00014b14;
  uVar23 = ((*(byte *)(iVar20 + 9) & 0x7f) >> 3) + 1;
  if (uVar23 < 8) {
    uVar23 = 8;
  }
  *(uint *)(param_1 + 0x48) = uVar23;
  uVar23 = ((*(byte *)(iVar22 + 9) & 0x7f) >> 3) + 1;
  if (uVar23 < 8) {
    uVar23 = 8;
  }
  *(uint *)(param_1 + 0x44) = uVar23;
  if (((uVar17 < 2) || (uVar29 - 0x147 < 6)) || (uVar29 - 0x29 < 10)) {
LAB_00014b52:
    *(undefined4 *)(param_1 + 0x48) = 0x10;
  }
  else {
    if (uVar29 < 0x1f) {
      if (-1 < (int)((0x79f8060cU >> (uVar29 & 0xff)) << 0x1f)) goto LAB_00014b8c;
      goto LAB_00014b52;
    }
    if (uVar29 - 0x3e < 4) goto LAB_00014b52;
LAB_00014b8c:
    if ((uVar29 - 0x123 < 4) || ((uVar29 & 0xfffffeff) - 0x43 < 2)) goto LAB_00014b52;
    iVar20 = av_pix_fmt_desc_get(uVar29);
    if (iVar20 == 0) goto LAB_00014788;
    if (((int)((uint)*(byte *)(iVar20 + 7) << 0x1a) < 0) || (uVar29 == 0xb)) goto LAB_00014b52;
  }
  uVar11 = *(uint *)(param_1 + 0x14);
  bVar31 = *(uint *)(param_1 + 0x44) == 0x10;
  iVar20 = *(int *)(param_1 + 0x1c);
  uVar23 = *(uint *)(param_1 + 0x44);
  if (bVar31) {
    uVar23 = local_68;
  }
  if (bVar31) {
    uVar23 = uVar23 << 1;
  }
  if (bVar31) {
    local_68 = uVar23;
  }
  *(undefined4 *)(param_1 + 0x90c) = 0;
  uVar6 = FUN_00045c98(uVar11 * 0x10000 + (iVar20 >> 1),
                       (((int)uVar11 >> 0x1f) << 0x10 | uVar11 >> 0x10) +
                       (iVar20 >> 0x1f) + (uint)CARRY4(uVar11 * 0x10000,iVar20 >> 1),iVar20,
                       iVar20 >> 0x1f);
  uVar23 = *(uint *)(param_1 + 0x18);
  iVar20 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x28) = uVar6;
  uVar6 = FUN_00045c98(uVar23 * 0x10000 + (iVar20 >> 1),
                       (((int)uVar23 >> 0x1f) << 0x10 | uVar23 >> 0x10) +
                       (iVar20 >> 0x1f) + (uint)CARRY4(uVar23 * 0x10000,iVar20 >> 1),iVar20,
                       iVar20 >> 0x1f);
  *(undefined4 *)(param_1 + 0x30) = uVar6;
  if ((((1 < uVar17) && (5 < uVar29 - 0x147)) && (1 < uVar29 - 0x143)) ||
     ((bVar33 && ((uVar4 & 0xfffffffd) == 0)))) {
    iVar20 = param_1 + 0x68;
    if ((uVar28 & 0x40) == 0) {
      uVar23 = uVar28;
    }
    else {
      uVar23 = uVar28 | 4;
    }
    iVar5 = FUN_00013270(param_1 + 0x8cc,param_1 + 0x8dc,param_1 + 0x8ec,
                         *(undefined4 *)(param_1 + 0x24),uVar9,uVar12,0x4000,uVar23,*param_2,
                         *local_6c,iVar20,0x80,0x80);
    if (-1 < iVar5) {
      if ((uVar28 & 0x40) == 0) {
        uVar17 = uVar28;
      }
      else {
        uVar17 = uVar28 | 2;
      }
      uVar6 = FUN_00013258(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x3c34));
      uVar6 = FUN_00013258(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x3c38),uVar6);
      iVar5 = FUN_00013270(param_1 + 0x8d0,param_1 + 0x8e0,param_1 + 0x8f0,
                           *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x14),
                           *(undefined4 *)(param_1 + 0x1c),0x4000,uVar17,param_2[2],local_6c[2],
                           iVar20,extraout_r2,uVar6);
      if ((-1 < iVar5) &&
         (iVar5 = FUN_00013270(param_1 + 0x8d4,param_1 + 0x8e4,param_1 + 0x8f4,
                               *(undefined4 *)(param_1 + 0x2c),uVar10,uVar13,0x1000,uVar23,
                               param_2[1],local_6c[1],iVar20,0x80,0x80), -1 < iVar5)) {
        uVar6 = FUN_00013258(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x3c3c));
        uVar6 = FUN_00013258(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x3c40),uVar6
                            );
        iVar5 = FUN_00013270(param_1 + 0x8d8,param_1 + 0x8e8,param_1 + 0x8f8,
                             *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x18),
                             *(undefined4 *)(param_1 + 0x20),0x1000,uVar17,param_2[3],local_6c[3],
                             iVar20,extraout_r2_00,uVar6);
        if (-1 < iVar5) {
          iVar20 = *(int *)(param_1 + 0x8f8);
          iVar21 = 0;
          iVar26 = *(int *)(param_1 + 0x8f4);
          local_78 = 0;
          iStack_74 = 0;
          iVar24 = *(int *)(param_1 + 0x8e8);
          uVar23 = *(uint *)(param_1 + 0x50);
          iVar5 = *(int *)(param_1 + 0x8e4);
          uVar35 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x20),
                                             *(undefined4 *)(param_1 + 0x20)),0x20);
          *(int *)(param_1 + 0x8b0) = iVar26;
          *(int *)(param_1 + 0x8b4) = iVar20;
          do {
            iVar7 = FUN_00045c98(local_78,iStack_74,(int)uVar34,uVar15);
            iVar8 = *(int *)(iVar5 + iVar21 * 4);
            iVar21 = iVar21 + 1;
            iVar30 = iVar26 + iVar8 + -1;
            iVar16 = *(int *)(iVar24 + iVar7 * 4) + iVar20 + -1 << (uVar23 & 0xff);
            if (iVar16 < iVar30) {
              iVar16 = iVar30;
            }
            iVar16 = (iVar16 >> (uVar23 & 0xff)) << (uVar23 & 0xff);
            if (iVar8 + *(int *)(param_1 + 0x8b0) < iVar16) {
              *(int *)(param_1 + 0x8b0) = iVar16 - iVar8;
            }
            iVar7 = *(int *)(iVar24 + iVar7 * 4);
            iVar16 = iVar16 >> (uVar23 & 0xff);
            if (*(int *)(param_1 + 0x8b4) + iVar7 < iVar16) {
              *(int *)(param_1 + 0x8b4) = iVar16 - iVar7;
            }
            local_50 = (uint)uVar35;
            iStack_4c = (int)((ulonglong)uVar35 >> 0x20);
            bVar31 = CARRY4(local_50,local_78);
            local_78 = local_50 + local_78;
            iStack_74 = iStack_4c + iStack_74 + (uint)bVar31;
          } while (iVar21 < (int)uVar13);
          piVar18 = (int *)(param_1 + 0x3be0);
          do {
            iVar20 = av_mallocz((*(int *)(param_1 + 0x5cb8) + 2) * 4);
            piVar19 = piVar18 + 1;
            *piVar18 = iVar20;
            if ((iVar20 == 0) && ((*(int *)(param_1 + 0x5cb8) + 2U & 0x3fffffff) != 0))
            goto LAB_00014b14;
            piVar18 = piVar19;
          } while (piVar19 != (int *)(param_1 + 0x3bf0));
          iVar20 = av_malloc(*(int *)(param_1 + 0x8b0) * 0xc);
          *(int *)(param_1 + 0x8a0) = iVar20;
          if ((iVar20 != 0) || (*(int *)(param_1 + 0x8b0) * 0xc == 0)) {
            iVar20 = av_malloc(*(int *)(param_1 + 0x8b4) * 0xc);
            *(int *)(param_1 + 0x8a4) = iVar20;
            if ((iVar20 != 0) || (*(int *)(param_1 + 0x8b4) * 0xc == 0)) {
              iVar20 = av_malloc(*(int *)(param_1 + 0x8b4) * 0xc);
              *(int *)(param_1 + 0x8a8) = iVar20;
              if ((iVar20 != 0) || (*(int *)(param_1 + 0x8b4) * 0xc == 0)) {
                iVar5 = *(int *)(param_1 + 0x38);
                iVar20 = av_pix_fmt_desc_get(iVar5);
                if (iVar20 == 0) {
LAB_00014f4c:
                  av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,
                         "libswscale/swscale_internal.h",0x302);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if ((iVar5 == 0xb) || (*(char *)(iVar20 + 7) < '\0')) {
                  iVar5 = *(int *)(param_1 + 0x34);
                  iVar20 = av_pix_fmt_desc_get(iVar5);
                  if (iVar20 == 0) goto LAB_00014f4c;
                  if ((iVar5 == 0xb) || (*(char *)(iVar20 + 7) < '\0')) {
                    iVar20 = av_mallocz(*(int *)(param_1 + 0x8b0) * 0xc);
                    *(int *)(param_1 + 0x8ac) = iVar20;
                    if ((iVar20 == 0) && (*(int *)(param_1 + 0x8b0) * 0xc != 0)) goto LAB_00014b14;
                  }
                }
                for (iVar20 = 0; iVar5 = *(int *)(param_1 + 0x8b0), iVar20 < iVar5;
                    iVar20 = iVar20 + 1) {
                  iVar26 = *(int *)(param_1 + 0x8a0);
                  uVar6 = av_mallocz(local_68 + 0x10);
                  iVar24 = *(int *)(param_1 + 0x8b0);
                  iVar21 = *(int *)(param_1 + 0x8a0);
                  *(undefined4 *)(iVar26 + (iVar5 + iVar20) * 4) = uVar6;
                  iVar5 = *(int *)(iVar21 + (iVar24 + iVar20) * 4);
                  if ((iVar5 == 0) && (local_68 != 0xfffffff0)) goto LAB_00014b14;
                  *(int *)(iVar21 + iVar20 * 4) = iVar5;
                }
                iVar21 = local_68 + 0x10;
                iVar5 = (int)local_68 >> 1;
                iVar20 = FUN_00045670(0x40,*(uint *)(param_1 + 0x44) & 0xfffffff8);
                *(int *)(param_1 + 0x6ce8) = iVar5 + iVar20;
                *(int *)(param_1 + 0x6cf0) = iVar21;
                for (iVar20 = 0; iVar24 = *(int *)(param_1 + 0x8b4), iVar20 < iVar24;
                    iVar20 = iVar20 + 1) {
                  iVar16 = *(int *)(param_1 + 0x8a4);
                  uVar6 = av_malloc(iVar21 * 2);
                  iVar7 = *(int *)(param_1 + 0x8a4);
                  iVar26 = *(int *)(param_1 + 0x8b4) + iVar20;
                  *(undefined4 *)(iVar16 + (iVar24 + iVar20) * 4) = uVar6;
                  iVar24 = *(int *)(iVar7 + iVar26 * 4);
                  if ((iVar24 == 0) && (local_68 != 0xfffffff0)) goto LAB_00014b14;
                  iVar16 = *(int *)(param_1 + 0x8a8);
                  *(int *)(iVar7 + iVar20 * 4) = iVar24;
                  iVar24 = iVar24 + (iVar5 + 8) * 2;
                  *(int *)(iVar16 + iVar26 * 4) = iVar24;
                  *(int *)(iVar16 + iVar20 * 4) = iVar24;
                }
                if (*(int *)(param_1 + 0x8ac) != 0) {
                  for (iVar20 = 0; iVar24 = *(int *)(param_1 + 0x8b0), iVar20 < iVar24;
                      iVar20 = iVar20 + 1) {
                    iVar7 = *(int *)(param_1 + 0x8ac);
                    uVar6 = av_mallocz(iVar21);
                    iVar16 = *(int *)(param_1 + 0x8b0);
                    iVar26 = *(int *)(param_1 + 0x8ac);
                    *(undefined4 *)(iVar7 + (iVar24 + iVar20) * 4) = uVar6;
                    iVar24 = *(int *)(iVar26 + (iVar16 + iVar20) * 4);
                    if ((iVar24 == 0) && (local_68 != 0xfffffff0)) goto LAB_00014b14;
                    *(int *)(iVar26 + iVar20 * 4) = iVar24;
                  }
                }
                for (iVar20 = 0; iVar20 < *(int *)(param_1 + 0x8b4); iVar20 = iVar20 + 1) {
                  if ((*(byte *)(iVar22 + 9) & 0x78) == 0x78) {
                    if (*(int *)(param_1 + 0x44) < 0xf) {
                      av_log(0,0,"Assertion %s failed at %s:%d\n","c->dstBpc > 14",
                             "libswscale/utils.c",0x59b);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    for (iVar21 = 0; iVar21 <= iVar5; iVar21 = iVar21 + 1) {
                      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x8a4) + iVar20 * 4) + iVar21 * 4)
                           = 0x40000;
                    }
                  }
                  else {
                    for (iVar21 = 0; iVar21 <= (int)local_68; iVar21 = iVar21 + 1) {
                      *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x8a4) + iVar20 * 4) + iVar21 * 2)
                           = 0x4000;
                    }
                  }
                }
                if ((int)uVar13 < *(int *)(param_1 + 0x20)) {
                  av_log(0,0,"Assertion %s failed at %s:%d\n","c->chrDstH <= dstH",
                         "libswscale/utils.c",0x5a2);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                if ((uVar28 & 0x1000) != 0) {
                  iVar20 = 0;
                  do {
                    if ((uVar28 & (&DAT_00058e48)[iVar20 * 3]) != 0) {
                      pcVar25 = (char *)(&DAT_00058e4c)[iVar20 * 3];
                      if (pcVar25 == (char *)0x0) {
                        pcVar25 = "ehh flags invalid?!";
                      }
                      goto LAB_000151f8;
                    }
                    iVar20 = iVar20 + 1;
                  } while (iVar20 != 0xb);
                  pcVar25 = "ehh flags invalid?!";
LAB_000151f8:
                  uVar6 = av_get_pix_fmt_name(uVar29);
                  if ((uVar4 & 0xfffffffd) == 0x30) {
                    pcVar27 = "dithered ";
                  }
                  else if (uVar4 - 0x3e < 4) {
                    pcVar27 = "dithered ";
                  }
                  else {
                    pcVar27 = "";
                  }
                  uVar15 = av_get_pix_fmt_name(uVar4);
                  av_log(param_1,0x20,"%s scaler, from %s to %s%s ",pcVar25,uVar6,pcVar27,uVar15);
                  av_log(param_1,0x20,"using %s\n",&DAT_00047640);
                  av_log(param_1,0x28,"%dx%d -> %dx%d\n",uVar9,uVar10,uVar12,uVar13);
                  av_log(param_1,0x30,"lum srcW=%d srcH=%d dstW=%d dstH=%d xInc=%d yInc=%d\n",
                         *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)(param_1 + 0x5cb8),*(undefined4 *)(param_1 + 0x10),
                         *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x2c));
                  av_log(param_1,0x30,"chr srcW=%d srcH=%d dstW=%d dstH=%d xInc=%d yInc=%d\n",
                         *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                         *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                         *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x30));
                }
                if (((bool)(bVar33 & (bVar1 ^ 1U))) && (!bVar2)) {
                  if (((((*(int *)(param_1 + 0x3c1c) != *(int *)(param_1 + 0x3c20)) &&
                        (((uVar14 >= 2 && (5 < uVar4 - 0x147)) && (9 < uVar4 - 0x29)))) &&
                       (((0x1e < uVar4 || (-1 < (int)((0x78d8060cU >> (uVar4 & 0xff)) << 0x1f))) &&
                        (3 < uVar4 - 0x3e)))) && ((3 < uVar4 - 0x123 && (!bVar32)))) &&
                     ((1 < (uVar4 & 0xfffffeff) - 0x43 && (uVar4 != 0x15)))) {
                    iVar20 = av_pix_fmt_desc_get(uVar4);
                    if (iVar20 == 0) {
LAB_00014788:
                      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,
                             "libswscale/swscale_internal.h",0x298);
                    /* WARNING: Subroutine does not return */
                      abort();
                    }
                    if (-1 < (int)((uint)*(byte *)(iVar20 + 7) << 0x1a)) goto LAB_00015374;
                  }
                  FUN_0003eb50(param_1);
                  if (*(int *)(param_1 + 4) != 0) {
                    if ((uVar28 & 0x1000) == 0) {
                      return 0;
                    }
                    uVar6 = av_get_pix_fmt_name(uVar29);
                    uVar15 = av_get_pix_fmt_name(uVar4);
                    av_log(param_1,0x20,"using unscaled %s -> %s special converter\n",uVar6,uVar15);
                    return 0;
                  }
                }
LAB_00015374:
                uVar6 = FUN_000130d8(param_1);
                *(undefined4 *)(param_1 + 4) = uVar6;
                return 0;
              }
            }
          }
LAB_00014b14:
          av_log(param_1,0x10,"Cannot allocate memory.\n");
          return -1;
        }
      }
    }
    if (iVar5 == -0x3039) {
      iVar22 = (int)((ulonglong)((longlong)(int)uVar9 * (longlong)(int)uVar10) >> 0x20);
      lVar3 = (longlong)(int)uVar12 * (longlong)(int)uVar13 * 4;
      iVar5 = (int)((ulonglong)lVar3 >> 0x20);
      bVar33 = (uint)lVar3 < (uint)((longlong)(int)uVar9 * (longlong)(int)uVar10);
      if ((int)((iVar5 - iVar22) - (uint)bVar33) < 0 ==
          (SBORROW4(iVar5,iVar22) != SBORROW4(iVar5 - iVar22,(uint)bVar33))) {
        return -0x16;
      }
      dVar36 = (double)FUN_00045c3c((int)((longlong)(int)uVar9 * (longlong)(int)uVar12),
                                    (int)((ulonglong)((longlong)(int)uVar9 * (longlong)(int)uVar12)
                                         >> 0x20));
      uVar14 = (uint)(longlong)SQRT(dVar36);
      dVar36 = (double)FUN_00045c3c((int)((longlong)(int)uVar10 * (longlong)(int)uVar13),
                                    (int)((ulonglong)((longlong)(int)uVar10 * (longlong)(int)uVar13)
                                         >> 0x20));
      uVar23 = (uint)(longlong)SQRT(dVar36);
      iVar22 = av_image_alloc(param_1 + 0x90,param_1 + 0x80,uVar14,uVar23,0,0x40);
      if (iVar22 < 0) {
        return iVar22;
      }
      iVar20 = sws_getContext(uVar9,uVar10,uVar29,uVar14,uVar23,0,uVar28,param_2,0,iVar20);
      *(int *)(param_1 + 0x78) = iVar20;
      if (iVar20 != 0) {
        uVar6 = 0;
        goto LAB_00015448;
      }
    }
  }
  else {
    iVar20 = av_image_alloc(param_1 + 0x90,param_1 + 0x80,uVar9,uVar10,2,0x40);
    if (iVar20 < 0) {
      return iVar20;
    }
    iVar20 = sws_getContext(uVar9,uVar10,uVar29,uVar9,uVar10,2,uVar28,param_2,0,param_1 + 0x68);
    *(int *)(param_1 + 0x78) = iVar20;
    if (iVar20 != 0) {
      uVar6 = 2;
      uVar14 = uVar9;
      uVar23 = uVar10;
LAB_00015448:
      iVar20 = sws_getContext(uVar14,uVar23,uVar6,uVar12,uVar13,uVar4,uVar28,0,local_6c,
                              param_1 + 0x68);
      *(int *)(param_1 + 0x7c) = iVar20;
      return -(uint)(iVar20 == 0);
    }
  }
  return -1;
}
