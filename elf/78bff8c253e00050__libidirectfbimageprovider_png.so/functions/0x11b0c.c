// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_set_longjmp_fn、_setjmp、FUN_000118f0、direct_messages_error、dfb_rectangle_intersect_by_region，使用字符串 "ImageProvider/PNG: Error during decoding! "，并访问全局量 LAB_00011c64，按多分支选择处理路径。
// 名称：FUN_00011b0c
// 地址：0x11b0c
// 组件：libidirectfbimageprovider_png.so
// 反编译器：Ghidra 12.2

int FUN_00011b0c(int *param_1,int *param_2,int *param_3)

{
  __jmp_buf_tag *__env;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [20];
  int local_34;
  int local_28;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar8 = *param_1;
  if ((iVar8 == 0) || (iVar11 = *param_2, iVar11 == 0)) {
    return 0x192fa3ac;
  }
  iVar9 = *(int *)(iVar11 + 0x68);
  if (iVar9 == 0) {
    return 0x192fa3bd;
  }
  local_74 = *(int *)(iVar11 + 0x38);
  local_78 = *(int *)(iVar11 + 0x34);
  iStack_70 = *(int *)(iVar11 + 0x3c) + local_78 + -1;
  local_6c = *(int *)(iVar11 + 0x40) + local_74 + -1;
  if (param_3 == (int *)0x0) {
    local_68 = *(int *)(iVar11 + 0x14);
    local_64 = *(int *)(iVar11 + 0x18);
    local_60 = *(int *)(iVar11 + 0x1c);
    local_5c = *(int *)(iVar11 + 0x20);
  }
  else {
    if ((param_3[2] < 1) || (param_3[3] < 1)) {
      return 0x192fa3b1;
    }
    local_60 = param_3[2];
    local_5c = param_3[3];
    local_68 = *param_3 + *(int *)(iVar11 + 0x14);
    local_64 = param_3[1] + *(int *)(iVar11 + 0x18);
  }
  __env = (__jmp_buf_tag *)png_set_longjmp_fn(*(undefined4 *)(iVar8 + 0x24),longjmp,0x188);
  iVar11 = _setjmp(__env);
  if (iVar11 == 0) {
    if ((*(int *)(iVar8 + 0x1c) != -1) && (iVar11 = FUN_000118f0(iVar8,3,0x4000), iVar11 != 0)) {
      return iVar11;
    }
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("ImageProvider/PNG: Error during decoding!\n");
    }
    if (*(int *)(iVar8 + 0x1c) < 2) {
      return 0x192fa3a9;
    }
    *(undefined4 *)(iVar8 + 0x1c) = 0xffffffff;
  }
  local_58 = local_68;
  iStack_54 = local_64;
  iStack_50 = local_60;
  iStack_4c = local_5c;
  iVar11 = dfb_rectangle_intersect_by_region(&local_58,&local_78);
  if (iVar11 == 0) {
    return 0x192fa3b0;
  }
  uVar1 = png_get_bit_depth(*(undefined4 *)(iVar8 + 0x24),*(undefined4 *)(iVar8 + 0x28));
  iVar11 = dfb_surface_lock_buffer(iVar9,1,1,2,auStack_48);
  if (iVar11 != 0) {
    return iVar11;
  }
  iVar11 = 0;
  if (*(int *)(iVar8 + 0x38) != 0) {
    if (*(int *)(iVar8 + 0x38) != 3) {
      dfb_scale_linear_32(*(undefined4 *)(iVar8 + 0x44),*(undefined4 *)(iVar8 + 0x2c),
                          *(undefined4 *)(iVar8 + 0x30),local_34,local_28,&local_68,iVar9,&local_78)
      ;
      goto LAB_00011c64;
    }
    if (((((*(int *)(iVar9 + 0xd8) == 0x4011040b && uVar1 == 8) &&
          (dfb_clip_rectangle(&local_78,&local_68), local_68 == 0 && local_64 == 0)) &&
         (local_60 == *(int *)(iVar9 + 0xd0))) &&
        ((local_5c == *(int *)(iVar9 + 0xd4) && (local_60 == *(int *)(iVar8 + 0x2c))))) &&
       (local_5c == *(int *)(iVar8 + 0x30))) {
      for (iVar2 = 0; iVar2 < *(int *)(iVar8 + 0x30); iVar2 = iVar2 + 1) {
        (*direct_memcpy)(local_28 * iVar2 + local_34,
                         *(int *)(iVar8 + 0x48) * iVar2 + *(int *)(iVar8 + 0x44),
                         *(undefined4 *)(iVar8 + 0x2c));
      }
      goto LAB_00011c64;
    }
  }
  if (*(int *)(iVar8 + 0x34) == 0x10) {
    puVar4 = (uint *)(iVar8 + 0x48);
    uVar1 = 0;
    do {
      uVar10 = uVar1 << 0x10 | uVar1 << 8 | uVar1;
      uVar1 = uVar1 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar10 | 0xff000000;
    } while (uVar1 != 0x100);
    dfb_scale_linear_32(*(undefined4 *)(iVar8 + 0x44),*(undefined4 *)(iVar8 + 0x2c),
                        *(undefined4 *)(iVar8 + 0x30),local_34,local_28,&local_68,iVar9,&local_78);
    goto LAB_00011c64;
  }
  iVar14 = (*(int *)(iVar8 + 0x30) * *(int *)(iVar8 + 0x2c) + 1) * 4;
  iVar2 = direct_malloc(iVar14);
  if (iVar2 == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("DirectFB/ImageProvider_PNG: Could not allocate %d bytes of system memory!\n",
                 iVar14);
    }
    iVar11 = 0x192fa3b2;
    goto LAB_00011c64;
  }
  if ((*(int *)(iVar8 + 0x38) == 0) && (iVar14 = 1 << (uVar1 & 0xff), 0 < iVar14)) {
    puVar4 = (uint *)(iVar8 + 0x48);
    iVar15 = 0;
    do {
      uVar10 = FUN_000122f8(iVar15,iVar14 + -1);
      iVar15 = iVar15 + 0xff;
      puVar4 = puVar4 + 1;
      *puVar4 = uVar10 << 8 | uVar10 << 0x10 | uVar10 | 0xff000000;
    } while (0xff << (uVar1 & 0xff) != iVar15);
  }
  switch(uVar1) {
  case 1:
    iVar14 = *(int *)(iVar8 + 0x30);
    if (iVar14 < 1) break;
    iVar12 = 0;
    iVar16 = *(int *)(iVar8 + 0x44);
    iVar15 = *(int *)(iVar8 + 0x2c);
    do {
      iVar14 = *(int *)(iVar8 + 0x48);
      if (0 < iVar15) {
        puVar3 = (undefined4 *)(iVar2 + iVar15 * iVar12 * 4 + -4);
        uVar1 = 7;
        iVar13 = 0;
        do {
          puVar3 = puVar3 + 1;
          *puVar3 = *(undefined4 *)
                     (iVar8 + (((int)(uint)*(byte *)(iVar16 + iVar14 * iVar12 + (iVar13 >> 3)) >>
                                (uVar1 & 0xff) & 1U) + 0x12) * 4 + 4);
          if (uVar1 == 0) {
            uVar1 = 7;
          }
          else {
            uVar1 = uVar1 - 1;
          }
          iVar13 = iVar13 + 1;
          iVar15 = *(int *)(iVar8 + 0x2c);
        } while (iVar13 < iVar15);
      }
      iVar12 = iVar12 + 1;
      iVar14 = *(int *)(iVar8 + 0x30);
    } while (iVar12 < iVar14);
    goto LAB_00011e1c;
  case 2:
    iVar14 = *(int *)(iVar8 + 0x30);
    if (0 < iVar14) {
      iVar12 = 0;
      iVar16 = *(int *)(iVar8 + 0x44);
      iVar15 = *(int *)(iVar8 + 0x2c);
      do {
        iVar14 = *(int *)(iVar8 + 0x48);
        if (0 < iVar15) {
          puVar3 = (undefined4 *)(iVar2 + iVar15 * iVar12 * 4 + -4);
          uVar1 = 6;
          iVar13 = 0;
          do {
            puVar3 = puVar3 + 1;
            *puVar3 = *(undefined4 *)
                       (iVar8 + ((int)(uint)*(byte *)(iVar16 + iVar14 * iVar12 + (iVar13 >> 2)) >>
                                 (uVar1 & 0xff) & 3U) * 4 + 0x4c);
            if (uVar1 == 0) {
              uVar1 = 6;
            }
            else {
              uVar1 = uVar1 - 2;
            }
            iVar13 = iVar13 + 1;
            iVar15 = *(int *)(iVar8 + 0x2c);
          } while (iVar13 < iVar15);
        }
        iVar12 = iVar12 + 1;
        iVar14 = *(int *)(iVar8 + 0x30);
      } while (iVar12 < iVar14);
      goto LAB_00011e1c;
    }
    break;
  default:
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error("ImageProvider/PNG: Unsupported indexed bit depth %d!\n",uVar1);
    }
    iVar14 = *(int *)(iVar8 + 0x30);
    break;
  case 4:
    iVar14 = *(int *)(iVar8 + 0x30);
    if (0 < iVar14) {
      iVar12 = 0;
      iVar16 = *(int *)(iVar8 + 0x44);
      iVar15 = *(int *)(iVar8 + 0x2c);
      do {
        iVar14 = iVar15 * iVar12;
        iVar13 = *(int *)(iVar8 + 0x48) * iVar12 + iVar16;
        if (0 < iVar15) {
          uVar1 = 0;
          do {
            if ((uVar1 & 1) == 0) {
              uVar10 = (uint)(*(byte *)(iVar13 + ((int)uVar1 >> 1)) >> 4);
            }
            else {
              uVar10 = *(byte *)(iVar13 + ((int)uVar1 >> 1)) & 0xf;
            }
            *(undefined4 *)(iVar2 + iVar14 * 4 + uVar1 * 4) =
                 *(undefined4 *)(iVar8 + uVar10 * 4 + 0x4c);
            uVar1 = uVar1 + 1;
            iVar15 = *(int *)(iVar8 + 0x2c);
          } while ((int)uVar1 < iVar15);
        }
        iVar12 = iVar12 + 1;
        iVar14 = *(int *)(iVar8 + 0x30);
      } while (iVar12 < iVar14);
      goto LAB_00011e1c;
    }
    break;
  case 8:
    iVar14 = *(int *)(iVar8 + 0x30);
    if (0 < iVar14) {
      iVar12 = 0;
      iVar16 = *(int *)(iVar8 + 0x44);
      iVar15 = *(int *)(iVar8 + 0x2c);
      do {
        if (0 < iVar15) {
          pbVar5 = (byte *)(iVar16 + *(int *)(iVar8 + 0x48) * iVar12);
          puVar3 = (undefined4 *)(iVar15 * iVar12 * 4 + -4 + iVar2);
          pbVar7 = pbVar5;
          do {
            pbVar6 = pbVar7 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *(undefined4 *)(iVar8 + (uint)*pbVar7 * 4 + 0x4c);
            iVar15 = *(int *)(iVar8 + 0x2c);
            pbVar7 = pbVar6;
          } while ((int)pbVar6 - (int)pbVar5 < iVar15);
        }
        iVar12 = iVar12 + 1;
        iVar14 = *(int *)(iVar8 + 0x30);
      } while (iVar12 < iVar14);
      goto LAB_00011e1c;
    }
  }
  iVar15 = *(int *)(iVar8 + 0x2c);
LAB_00011e1c:
  dfb_scale_linear_32(iVar2,iVar15,iVar14,local_34,local_28,&local_68,iVar9,&local_78);
  direct_free(iVar2);
LAB_00011c64:
  dfb_surface_unlock_buffer(iVar9,auStack_48);
  if (*(int *)(iVar8 + 0x1c) != 3) {
    iVar11 = 0x192fa3ca;
  }
  return iVar11;
}
