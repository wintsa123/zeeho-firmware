// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_set_expand、FUN_42059d58、png_set_rgb_to_gray_fixed、png_set_gray_to_rgb、png_set_alpha_mode_fixed，使用字符串 "png_read_image: unsupported transformation"，并访问全局量 LAB_4205bb04，根据条件分支处理。
// 名称：FUN_4205b82c
// 地址：0x4205b82c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_4205b82c(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  bool bVar15;
  bool bVar16;
  uint local_40;
  undefined4 local_3c;
  uint local_34;
  ushort local_30;
  ushort local_2e;
  ushort local_2c;

  piVar10 = (int *)*param_1;
  uVar11 = piVar10[4];
  iVar7 = *(int *)*piVar10;
  uVar4 = uVar11 & 4;
  iVar5 = ((int *)*piVar10)[1];
  png_set_expand(iVar7);
  uVar1 = FUN_42059d58(iVar7);
  uVar8 = uVar1 & 0xfffffff7 ^ uVar11;
  uVar12 = 0;
  if ((uVar8 & 2) != 0) {
    if ((uVar11 & 2) == 0) {
      uVar12 = uVar1 & 1;
      png_set_rgb_to_gray_fixed(iVar7,1,0xffffffff);
    }
    else {
      uVar12 = 0;
      png_set_gray_to_rgb(iVar7);
    }
    uVar8 = uVar8 & 0xfffffffd;
  }
  png_set_alpha_mode_fixed(iVar7,0);
  if (uVar4 == 0) {
    local_3c = 0xffffffff;
    local_40 = 0;
  }
  else {
    local_40 = uVar1 & 1;
    local_3c = 100000;
  }
  if ((int)(uVar8 << 0x19) < 0) {
    uVar8 = uVar8 & 0xffffffbf;
    local_40 = 2;
  }
  if (uVar12 != 0) {
    iVar13 = FUN_420564a0(&local_34,local_3c,*(undefined4 *)(iVar7 + 0x410),100000);
    if ((iVar13 == 0) || (iVar13 = FUN_42056c7c(local_34), iVar13 != 0)) {
      if (local_40 == 1) {
        uVar12 = 2;
        local_40 = 0;
      }
    }
    else {
      uVar12 = 0;
    }
  }
  if ((int)(uVar8 << 0x1d) < 0) {
    if (uVar4 == 0) {
      png_set_scale_16();
    }
    else {
      png_set_expand_16(iVar7);
    }
    uVar8 = uVar8 & 0xfffffffb;
  }
  if ((uVar8 & 1) == 0) {
    bVar16 = false;
  }
  else {
    if ((uVar1 & 1) == 0) {
      uVar3 = 0xffff;
      bVar16 = false;
      if (uVar4 == 0) {
        uVar3 = 0xff;
      }
      bVar15 = (uVar11 & 0x20) != 0;
      if (bVar15) {
        uVar8 = uVar8 & 0xffffffdf;
      }
      png_set_add_alpha(iVar7,uVar3,!bVar15);
    }
    else if (uVar12 == 0) {
      if (uVar4 == 0) {
        puVar14 = (undefined1 *)param_1[4];
        if (puVar14 == (undefined1 *)0x0) {
          bVar16 = true;
          local_40 = 2;
        }
        else {
          local_34 = (uint)(CONCAT12(*puVar14,(short)local_34) & 0xffff00);
          local_30 = (ushort)(byte)puVar14[1];
          local_2e = (ushort)(byte)puVar14[2];
          local_2c = local_30;
          png_set_background_fixed(iVar7,&local_34,1,0,0);
          bVar16 = false;
        }
      }
      else {
        png_set_strip_alpha(iVar7);
        bVar16 = false;
      }
    }
    else {
      uVar12 = 2;
      bVar16 = false;
    }
    uVar8 = uVar8 & 0xfffffffe;
  }
  png_set_alpha_mode_fixed(iVar7,local_40,local_3c);
  if ((int)(uVar8 << 0x1b) < 0) {
    if ((uVar11 & 2) == 0) {
      uVar11 = uVar11 & 0xffffffef;
    }
    else {
      png_set_bgr(iVar7);
    }
    uVar8 = uVar8 & 0xffffffef;
  }
  if ((int)(uVar8 << 0x1a) < 0) {
    if ((uVar11 & 1) == 0) {
      uVar11 = uVar11 & 0xffffffdf;
    }
    else if (uVar12 != 2) {
      png_set_swap_alpha(iVar7);
    }
    uVar8 = uVar8 & 0xffffffdf;
  }
  if (uVar4 != 0) {
    png_set_swap(iVar7);
  }
  if (uVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar7,"png_read_image: unsupported transformation");
  }
  FUN_42059ddc();
  bVar15 = (bool)(bVar16 ^ 1);
  if (uVar12 == 2) {
    bVar15 = false;
  }
  iVar13 = 0;
  if (bVar15) {
    iVar13 = png_set_interlace_handling(iVar7);
  }
  png_read_update_info(iVar7,iVar5);
  uVar8 = 0;
  if ((*(byte *)(iVar5 + 0x19) & 2) != 0) {
    uVar8 = 2;
  }
  if ((int)((uint)*(byte *)(iVar5 + 0x19) << 0x1d) < 0) {
    if ((!bVar16) && ((uVar12 != 2 || ((uVar11 & 1) != 0)))) {
      uVar8 = uVar8 | 1;
    }
  }
  else if (bVar16) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar7,"png_image_read: alpha channel lost");
  }
  if ((uVar11 & 0x40) != 0) {
    uVar8 = uVar8 | 0x40;
  }
  iVar6 = *(int *)(iVar7 + 0x1c4);
  if (*(char *)(iVar5 + 0x18) == '\x10') {
    uVar8 = uVar8 | 4;
  }
  if (iVar6 << 0x1f < 0) {
    uVar8 = uVar8 | 0x10;
  }
  if (uVar12 == 2) {
    if ((uVar11 & 0x20) != 0) {
      uVar8 = uVar8 | 0x20;
    }
    if (iVar6 << 0xe < 0) goto LAB_4205bb04;
LAB_4205baec:
    if ((-1 < iVar6 << 7) || (*(int *)(iVar7 + 0x1c0) << 0x18 < 0)) goto LAB_4205b9e2;
    if (uVar12 == 2) {
LAB_4205bb04:
                    /* WARNING: Subroutine does not return */
      png_error(iVar7,"unexpected alpha swap transformation");
    }
  }
  else if (-1 < iVar6 << 0xe) goto LAB_4205baec;
  uVar8 = uVar8 | 0x20;
LAB_4205b9e2:
  if (uVar11 != uVar8) {
                    /* WARNING: Subroutine does not return */
    png_error(iVar7,"png_read_image: invalid transformations");
  }
  iVar6 = param_1[1];
  iVar9 = param_1[2];
  if (uVar4 != 0) {
    iVar9 = iVar9 << 1;
  }
  if (iVar9 < 0) {
    iVar6 = (1 - piVar10[3]) * iVar9 + iVar6;
  }
  param_1[6] = iVar6;
  param_1[7] = iVar9;
  if (!bVar16) {
    if (uVar12 == 2) {
      uVar3 = png_get_rowbytes(iVar7,iVar5);
      uVar3 = png_malloc(iVar7,uVar3);
      param_1[5] = uVar3;
      uVar2 = FUN_42057f50(piVar10,0x4205bc2d,param_1);
      param_1[5] = 0;
      png_free(iVar7,uVar3);
      return uVar2;
    }
    iVar13 = iVar13 + -1;
    if (-1 < iVar13) {
      while( true ) {
        for (iVar5 = piVar10[3]; iVar5 != 0; iVar5 = iVar5 + -1) {
          png_read_row(iVar7,iVar6,0);
          iVar6 = iVar6 + iVar9;
        }
        bVar16 = iVar13 == 0;
        iVar13 = iVar13 + -1;
        if (bVar16) break;
        iVar6 = param_1[6];
      }
    }
    return 1;
  }
  uVar3 = png_get_rowbytes(iVar7,iVar5);
  uVar3 = png_malloc(iVar7,uVar3);
  param_1[5] = uVar3;
  uVar2 = FUN_42057f50(piVar10,&LAB_4205c0d0_1,param_1);
  param_1[5] = 0;
  png_free(iVar7,uVar3);
  return uVar2;
}
