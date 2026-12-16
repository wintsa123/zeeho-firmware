// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_set_benign_errors、FUN_4206abc8、png_error、png_set_IHDR、FUN_42066664，使用字符串 "image row stride too large"，并访问全局量 LAB_420677d8，根据条件分支处理。
// 名称：FUN_4206779c
// 地址：0x4206779c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4206779c(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  bool bVar14;
  uint local_30;

  piVar10 = (int *)*param_1;
  uVar9 = piVar10[4];
  uVar11 = uVar9 & 8;
  uVar8 = *(undefined4 *)*piVar10;
  uVar12 = ((undefined4 *)*piVar10)[1];
  if (uVar11 == 0) {
    if ((int)(uVar9 << 0x1d) < 0) {
      uVar13 = 1;
      local_30 = uVar9 & 1;
      bVar14 = true;
      if (param_1[4] == 0) goto LAB_420677d8;
    }
    else {
      local_30 = uVar9 & 1;
      uVar13 = 0;
    }
  }
  else {
    uVar13 = 0;
    local_30 = 0;
  }
  bVar14 = false;
LAB_420677d8:
  png_set_benign_errors(uVar8,0);
  if (piVar10[4] << 0x1c < 0) {
    uVar1 = 0x7fffffff;
    iVar2 = 1;
  }
  else {
    iVar2 = (piVar10[4] & 3U) + 1;
    uVar1 = FUN_4206abc8(0x7fffffff);
  }
  uVar6 = piVar10[2];
  if (uVar1 < uVar6) {
                    /* WARNING: Subroutine does not return */
    png_error(*(undefined4 *)*piVar10,"image row stride too large");
  }
  uVar3 = iVar2 * uVar6;
  uVar1 = param_1[2];
  if (param_1[2] == 0) {
    param_1[2] = uVar3;
    uVar1 = uVar3;
  }
  if ((int)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 < uVar3) {
                    /* WARNING: Subroutine does not return */
    png_error(*(undefined4 *)*piVar10,"supplied row stride too small");
  }
  uVar1 = piVar10[3];
  if ((int)((ulonglong)uVar3 * (ulonglong)uVar1 >> 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(*(undefined4 *)*piVar10,"memory image too large");
  }
  if (uVar11 == 0) {
    if (bVar14) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 8;
    }
    png_set_IHDR(uVar8,uVar12,uVar6,uVar1,uVar4,(uVar9 & 1) << 2 | uVar9 & 2,0,0,0);
  }
  else {
    if ((param_1[3] == 0) || (uVar3 = piVar10[6], uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(*(undefined4 *)*piVar10,"no color-map for color-mapped image");
    }
    if (uVar3 < 0x11) {
      if (uVar3 < 5) {
        if (uVar3 < 3) {
          uVar4 = 1;
        }
        else {
          uVar4 = 2;
        }
      }
      else {
        uVar4 = 4;
      }
    }
    else {
      uVar4 = 8;
    }
    png_set_IHDR(uVar8,uVar12,uVar6,uVar1,uVar4,3,0,0,0);
    FUN_42066664(*param_1,param_1[3]);
  }
  if (bVar14) {
    png_set_gAMA_fixed(uVar8,uVar12,100000);
    if (-1 < piVar10[5] << 0x1f) {
      png_set_cHRM_fixed(uVar8,uVar12,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    }
    png_write_info(uVar8,uVar12);
    png_set_swap(uVar8);
  }
  else {
    if (piVar10[5] << 0x1f < 0) {
      png_set_gAMA_fixed(uVar8,uVar12,0xb18f);
    }
    else {
      png_set_sRGB(uVar8,uVar12,0);
    }
    png_write_info(uVar8,uVar12);
  }
  if ((int)(uVar9 << 0x1b) < 0) {
    if ((uVar11 == 0) && ((int)(uVar9 << 0x1e) < 0)) {
      png_set_bgr(uVar8);
    }
    uVar9 = uVar9 & 0xffffffef;
  }
  if ((int)(uVar9 << 0x1a) < 0) {
    if ((uVar11 == 0) && ((int)(uVar9 << 0x1f) < 0)) {
      png_set_swap_alpha(uVar8);
    }
    uVar9 = uVar9 & 0xffffffdf;
  }
  if ((uVar11 != 0) && ((uint)piVar10[6] < 0x11)) {
    png_set_packing(uVar8);
  }
  if ((uVar9 & 0xfffffff0) != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(uVar8,"png_write_image: unsupported transformation");
  }
  iVar2 = param_1[1];
  iVar7 = param_1[2];
  if (uVar13 != 0) {
    iVar7 = iVar7 << 1;
  }
  if (iVar7 < 0) {
    iVar2 = (1 - piVar10[3]) * iVar7 + iVar2;
  }
  iVar5 = piVar10[5];
  param_1[5] = iVar2;
  param_1[6] = iVar7;
  if (iVar5 << 0x1e < 0) {
    png_set_filter(uVar8,0);
    png_set_compression_level(uVar8,3);
  }
  if (((local_30 & uVar13) == 0) && ((uVar11 != 0 || (param_1[4] == 0)))) {
    iVar7 = param_1[5];
    iVar5 = param_1[6];
    for (iVar2 = piVar10[3]; iVar2 != 0; iVar2 = iVar2 + -1) {
      png_write_row(uVar8,iVar7);
      iVar7 = iVar7 + iVar5;
    }
  }
  else {
    uVar4 = png_get_rowbytes(uVar8,uVar12);
    uVar4 = png_malloc(uVar8,uVar4);
    param_1[7] = uVar4;
    if (bVar14) {
      iVar2 = FUN_42057f50(piVar10,&LAB_420673d4_1,param_1);
    }
    else {
      iVar2 = FUN_42057f50(piVar10,&LAB_42067228_1,param_1);
    }
    param_1[7] = 0;
    png_free(uVar8,uVar4);
    if (iVar2 == 0) {
      return 0;
    }
  }
  png_write_end(uVar8,uVar12);
  return 1;
}
