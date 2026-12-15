// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_set_benign_errors、png_set_IHDR、FUN_000236c4、png_set_gAMA_fixed、png_set_cHRM_fixed，使用字符串 "no color-map for color-mapped image"，并访问全局量 LAB_000248c0，根据条件分支处理。
// 名称：FUN_0002474c
// 地址：0x2474c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002474c(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  bool bVar14;
  bool bVar15;

  piVar9 = (int *)*param_1;
  uVar10 = piVar9[4];
  uVar11 = uVar10 & 8;
  uVar8 = *(undefined4 *)*piVar9;
  uVar13 = ((undefined4 *)*piVar9)[1];
  if (uVar11 == 0) {
    bVar14 = (int)(uVar10 << 0x1f) < 0;
    if ((uVar10 & 4) == 0) {
      bVar15 = false;
      bVar1 = false;
    }
    else {
      bVar1 = true;
      bVar15 = param_1[4] == 0;
    }
  }
  else {
    bVar14 = false;
    bVar1 = false;
    bVar15 = false;
  }
  png_set_benign_errors(uVar8,0);
  if (param_1[2] == 0) {
    if (piVar9[4] << 0x1c < 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = (piVar9[4] & 3U) + 1;
    }
    param_1[2] = piVar9[2] * iVar6;
  }
  if (uVar11 == 0) {
    if (bVar15) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 8;
    }
    png_set_IHDR(uVar8,uVar13,piVar9[2],piVar9[3],uVar3,(uVar10 & 1) << 2 | uVar10 & 2,0,0,0);
  }
  else {
    if ((param_1[3] == 0) || (uVar2 = piVar9[6], uVar2 == 0)) {
      uVar8 = *(undefined4 *)*piVar9;
      pcVar4 = "no color-map for color-mapped image";
      goto LAB_000248c0;
    }
    if (uVar2 < 0x11) {
      if (uVar2 < 5) {
        if (uVar2 < 3) {
          uVar3 = 1;
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 4;
      }
    }
    else {
      uVar3 = 8;
    }
    png_set_IHDR(uVar8,uVar13,piVar9[2],piVar9[3],uVar3,3,0,0,0);
    FUN_000236c4(param_1);
  }
  if (bVar15) {
    png_set_gAMA_fixed(uVar8,uVar13,100000);
    if (-1 < piVar9[5] << 0x1f) {
      png_set_cHRM_fixed(uVar8,uVar13,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
    }
  }
  else if (piVar9[5] << 0x1f < 0) {
    png_set_gAMA_fixed(uVar8,uVar13,0xb18f);
  }
  else {
    png_set_sRGB(uVar8,uVar13,0);
  }
  png_write_info(uVar8,uVar13);
  if (bVar15) {
    png_set_swap(uVar8);
  }
  if ((int)(uVar10 << 0x1b) < 0) {
    if ((uVar11 == 0) && ((int)(uVar10 << 0x1e) < 0)) {
      png_set_bgr(uVar8);
    }
    uVar10 = uVar10 & 0xffffffef;
  }
  if ((int)(uVar10 << 0x1a) < 0) {
    if ((uVar11 == 0) && ((int)(uVar10 << 0x1f) < 0)) {
      png_set_swap_alpha(uVar8);
    }
    uVar10 = uVar10 & 0xffffffdf;
  }
  if ((uVar11 != 0) && ((uint)piVar9[6] < 0x11)) {
    png_set_packing(uVar8);
  }
  if ((uVar10 & 0xfffffff0) == 0) {
    iVar6 = param_1[1];
    iVar7 = param_1[2];
    if (bVar1) {
      iVar7 = iVar7 << 1;
    }
    if (iVar7 < 0) {
      iVar6 = (1 - piVar9[3]) * iVar7 + iVar6;
    }
    param_1[5] = iVar6;
    param_1[6] = iVar7;
    if (piVar9[5] << 0x1e < 0) {
      png_set_filter(uVar8,0);
      png_set_compression_level(uVar8,3);
    }
    if (((bVar1) && (bVar14)) || ((uVar11 == 0 && (param_1[4] != 0)))) {
      uVar3 = png_get_rowbytes(uVar8,uVar13);
      uVar3 = png_malloc(uVar8,uVar3);
      param_1[7] = uVar3;
      if (bVar15) {
        puVar5 = &LAB_00024278_1;
      }
      else {
        puVar5 = &LAB_00024114_1;
      }
      iVar6 = FUN_00017790(piVar9,puVar5,param_1);
      param_1[7] = 0;
      png_free(uVar8,uVar3);
      if (iVar6 == 0) {
        return 0;
      }
    }
    else {
      iVar7 = param_1[5];
      iVar12 = param_1[6];
      iVar6 = piVar9[3];
      while (bVar15 = iVar6 != 0, iVar6 = iVar6 + -1, bVar15) {
        png_write_row(uVar8,iVar7);
        iVar7 = iVar7 + iVar12;
      }
    }
    png_write_end(uVar8,uVar13);
    return 1;
  }
  pcVar4 = "png_write_image: unsupported transformation";
LAB_000248c0:
                    /* WARNING: Subroutine does not return */
  png_error(uVar8,pcVar4);
}
