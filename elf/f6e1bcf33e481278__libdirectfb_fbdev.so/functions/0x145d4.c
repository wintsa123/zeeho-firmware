// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017728、FUN_00013878、FUN_000143e4、dfb_pixelformat_name、direct_messages_info，使用字符串 "FBDev/Mode: Setting %dx%d %s "，并访问全局量 LAB_00014840，根据条件分支处理。
// 名称：FUN_000145d4
// 地址：0x145d4
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000145d4(void)

{
  undefined4 *__dest;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 uVar16;
  int iVar17;
  ushort *puVar18;
  ushort *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  ushort *puVar23;
  ushort *puVar24;
  void *in_stack_00000000;
  uint in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int local_200;
  int local_1fc;
  int local_1f8;
  uint local_1e4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  uint local_1b0;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 local_150;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;

  iVar20 = *dfb_fbdev;
  if ((in_stack_00000004 & 0x117) == 0) goto LAB_00014840;
  iVar22 = *(int *)((int)in_stack_00000000 + 0x28);
  if ((in_stack_00000004 & 0x17) == 0) {
    iVar4 = *(int *)((int)in_stack_00000000 + 0x2c);
    if ((iVar22 != *(int *)(iVar20 + 0x98)) || (iVar4 != *(int *)(iVar20 + 0x9c)))
    goto LAB_00014612;
    iVar22 = FUN_00017728(*(undefined4 *)(in_stack_00000010 + 0x1c),
                          *(undefined4 *)(in_stack_00000010 + 0x20));
    iVar22 = FUN_00013878(*(undefined4 *)((int)in_stack_00000000 + 0x20),
                          iVar22 + *(int *)((int)in_stack_00000000 + 0x24),1);
  }
  else {
    iVar4 = *(int *)((int)in_stack_00000000 + 0x2c);
LAB_00014612:
    if (*direct_config << 0x1e < 0) {
      __dest = (undefined4 *)FUN_000143e4(iVar22);
    }
    else {
      uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
      direct_messages_info("FBDev/Mode: Setting %dx%d %s\n",iVar22,iVar4,uVar3);
      __dest = (undefined4 *)
               FUN_000143e4(*(undefined4 *)((int)in_stack_00000000 + 0x28),
                            *(undefined4 *)((int)in_stack_00000000 + 0x2c));
    }
    if (__dest == (undefined4 *)0x0) {
      __dest = &local_1b8;
      memcpy(__dest,(void *)(iVar20 + 0x48),0x50);
      local_1b8 = *(undefined4 *)((int)in_stack_00000000 + 0x28);
      uStack_1b4 = *(undefined4 *)((int)in_stack_00000000 + 0x2c);
      local_1b0 = (*(uint *)((int)in_stack_00000000 + 8) & 0x7fffff) >> 0x11;
    }
    if (*(int *)(in_stack_00000008 + 0x1c8) < 1) {
      iVar22 = 0;
LAB_00014660:
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3ab;
      }
      direct_messages_bug("dfb_fbdev_set_mode","fbdev.c",0x832,
                          "dfb_fbdev_set_mode() called with %d video buffers!",iVar22);
      return 0x192fa3ab;
    }
    piVar5 = (int *)(*(int *)(in_stack_00000008 + 0x194) + -4);
    iVar22 = 0;
    do {
      piVar5 = piVar5 + 1;
      if (*(int *)(*piVar5 + 0xcc) == 0) break;
      iVar22 = iVar22 + 1;
    } while (*(int *)(in_stack_00000008 + 0x1c8) != iVar22);
    if (2 < iVar22 - 1U) goto LAB_00014660;
    iVar4 = *dfb_fbdev;
    uVar9 = *(undefined4 *)(&UNK_00018a00 + (iVar22 - 1U) * 4);
    uVar14 = *(undefined4 *)(in_stack_00000008 + 0xd4);
    uVar3 = uVar9;
    piVar5 = &local_168;
    iVar22 = FUN_00017728(*(undefined4 *)(in_stack_00000010 + 0x1c),
                          *(undefined4 *)(in_stack_00000010 + 0x20));
    iVar22 = FUN_00013244(__dest,*(undefined4 *)(in_stack_00000008 + 0xd8),
                          *(undefined4 *)(in_stack_00000008 + 0xd0),uVar14,
                          *(undefined4 *)((int)in_stack_00000000 + 0x20),
                          iVar22 + *(int *)((int)in_stack_00000000 + 0x24),uVar3,piVar5);
    if (iVar22 != 0) {
      if (*direct_config << 0x1c < 0) {
        return iVar22;
      }
      uVar14 = *(undefined4 *)(in_stack_00000008 + 0xd0);
      uVar16 = *(undefined4 *)(in_stack_00000008 + 0xd4);
      uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
      direct_messages_error
                ("FBDev/Mode: Failed to switch to %dx%d %s (buffermode %d)\n",uVar14,uVar16,uVar3,
                 uVar9);
      return iVar22;
    }
    dfb_gfxcard_lock(0xf);
    iVar22 = FUN_00013ca0(0x4601,&local_168,0xa0);
    if ((iVar22 == 0) && (iVar22 = FUN_00013ca0(0x4600,&local_c8,0xa0), iVar22 == 0)) {
      if ((((local_168 == local_c8) && (local_160 == local_c0)) && (local_164 == local_c4)) &&
         (local_15c == local_bc)) {
        memcpy((void *)(iVar4 + 0x98),&local_168,0xa0);
        FUN_000131e0(&local_168,iVar4 + 0x48);
        FUN_00013ca0(0x4602,iVar4,0x44);
        iVar22 = local_15c;
        if (-1 < *direct_config << 0x1e) {
          uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
          direct_messages_info
                    ("FBDev/Mode: Switched to %dx%d (virtual %dx%d) at %d bit (%s), pitch %d\n",
                     local_168,local_164,local_160,iVar22,local_150,uVar3,
                     *(undefined4 *)(iVar4 + 0x2c));
        }
        iVar22 = *(int *)(in_stack_00000008 + 0xd8);
        if (iVar22 == 0x100407) {
          local_1d0 = 0;
          local_1cc = 0x100;
          uVar3 = *(undefined4 *)(*dfb_fbdev + 0x264);
          local_1c8 = fusion_shmalloc(uVar3,0x200);
          if (local_1c8 == 0) {
            direct_messages_warn("dfb_fbdev_set_rgb332_palette","fbdev.c",0x98b,"out of memory");
          }
          else {
            local_1c4 = fusion_shmalloc(uVar3,0x200);
            if (local_1c4 == 0) {
              direct_messages_warn("dfb_fbdev_set_rgb332_palette","fbdev.c",0x98f,"out of memory");
            }
            else {
              local_1c0 = fusion_shmalloc(uVar3,0x200);
              if (local_1c0 == 0) {
                direct_messages_warn("dfb_fbdev_set_rgb332_palette","fbdev.c",0x994,"out of memory")
                ;
              }
              else {
                local_1bc = fusion_shmalloc(uVar3,0x200);
                if (local_1bc == 0) {
                  direct_messages_warn
                            ("dfb_fbdev_set_rgb332_palette","fbdev.c",0x999,"out of memory");
                }
                else {
                  local_1e4 = 0;
                  local_1fc = 0;
                  do {
                    uVar2 = 0;
                    local_200 = local_1fc;
                    do {
                      uVar11 = 0;
                      iVar22 = local_200;
                      do {
                        uVar10 = uVar11 + 0xffff;
                        *(short *)(local_1c8 + iVar22 * 2) =
                             (short)(((uint)((ulonglong)local_1e4 * 0x124924925 >> 0x21) & 0x3ffff)
                                    >> 2);
                        if (iVar22 == 0) {
                          uVar15 = 0xffff;
                        }
                        else {
                          uVar15 = 0x2000;
                        }
                        *(short *)(local_1c4 + iVar22 * 2) =
                             (short)(((uint)((ulonglong)uVar2 * 0x124924925 >> 0x21) & 0x3ffff) >> 2
                                    );
                        *(short *)(local_1c0 + iVar22 * 2) = (short)(uVar11 / 3);
                        *(undefined2 *)(local_1bc + iVar22 * 2) = uVar15;
                        iVar22 = iVar22 + 1;
                        uVar11 = uVar10;
                      } while (uVar10 != 0x3fffc);
                      uVar2 = uVar2 + 0xffff;
                      local_200 = local_200 + 4;
                    } while (uVar2 != 0x7fff8);
                    local_1e4 = local_1e4 + 0xffff;
                    local_1fc = local_1fc + 0x20;
                  } while (local_1e4 != 0x7fff8);
                  iVar22 = FUN_00013ca0(0x4605,&local_1d0,0x18);
                  if (iVar22 < 0) {
                    if (-1 < *direct_config << 0x1c) {
                      piVar5 = __errno_location();
                      direct_messages_perror(*piVar5,"DirectFB/FBDev: Could not set rgb332 palette")
                      ;
                    }
                    piVar5 = __errno_location();
                    errno2result(*piVar5);
                  }
                  fusion_shfree(uVar3,local_1bc);
                }
                fusion_shfree(uVar3,local_1c0);
              }
              fusion_shfree(uVar3,local_1c4);
            }
            fusion_shfree(uVar3,local_1c8);
          }
        }
        else if (dfb_fbdev == (int *)0x0) {
          if (-1 < *direct_config << 0x1c) {
            direct_messages_bug("dfb_fbdev_set_gamma_ramp","fbdev.c",0x8fb,
                                "dfb_fbdev_set_gamma_ramp() called while dfb_fbdev == NULL!");
          }
        }
        else {
          if (iVar22 == 0x21179e) goto LAB_00014b68;
          if (iVar22 < 0x21179f) {
            if (iVar22 == 0x200801) goto LAB_00014da0;
            if (iVar22 < 0x200802) {
              if (iVar22 == 0x20061b) {
LAB_00014b88:
                iVar22 = 0x10;
                iVar17 = 0x10;
                goto LAB_00014712;
              }
              if (iVar22 - 0x20079cU < 2) goto LAB_00014b68;
              goto LAB_0001480e;
            }
            if (iVar22 != 0x211780) goto LAB_0001480e;
LAB_00014b68:
            iVar22 = 0x20;
            iVar17 = 0x20;
          }
          else {
            if (iVar22 != 0x318820) {
              if (iVar22 < 0x318821) {
                if (iVar22 < 0x214614) {
                  if (0x214611 < iVar22) goto LAB_00014b88;
                }
                else if (iVar22 == 0x300c02) goto LAB_0001470c;
                goto LAB_0001480e;
              }
              if (iVar22 == 0x418c04) {
LAB_0001470c:
                iVar22 = 0x100;
                iVar17 = 0x100;
                goto LAB_00014712;
              }
              if (iVar22 < 0x418c05) {
                if ((iVar22 == 0x400c03) || (iVar22 == 0x417c26)) goto LAB_0001470c;
              }
              else if (iVar22 == 0x418c25) goto LAB_0001470c;
              goto LAB_0001480e;
            }
LAB_00014da0:
            iVar22 = 0x40;
            iVar17 = 0x20;
          }
LAB_00014712:
          iVar6 = *dfb_fbdev;
          iVar7 = *(int *)(iVar6 + 0x20);
          if (iVar7 == 4) {
            uVar3 = FUN_000179a0(0x100,iVar17);
            local_1fc = FUN_000179a0(0x10000,uVar3);
            uVar3 = FUN_000179a0(0x100,iVar22);
            local_1f8 = FUN_000179a0(0x10000,uVar3);
          }
          else {
            local_1fc = iVar17;
            local_1f8 = iVar22;
          }
          puVar23 = *(ushort **)(iVar6 + 0x204);
          iVar21 = 0;
          *(int *)(iVar6 + 0x200) = iVar22;
          puVar24 = puVar23;
          do {
            iVar1 = FUN_000179a0(iVar21,local_1fc);
            iVar21 = iVar21 + 0xffff;
            if (0xfffe < iVar1) {
              iVar1 = 0xffff;
            }
            puVar19 = puVar24 + 1;
            *puVar24 = (ushort)iVar1;
            puVar24 = puVar19;
          } while (puVar23 + iVar17 != puVar19);
          puVar19 = *(ushort **)(iVar6 + 0x208);
          iVar21 = 0;
          puVar24 = puVar19;
          do {
            iVar1 = FUN_000179a0(iVar21,local_1f8);
            iVar21 = iVar21 + 0xffff;
            if (0xfffe < iVar1) {
              iVar1 = 0xffff;
            }
            puVar18 = puVar24 + 1;
            *puVar24 = (ushort)iVar1;
            puVar24 = puVar18;
          } while (puVar19 + iVar22 != puVar18);
          puVar18 = *(ushort **)(iVar6 + 0x20c);
          iVar21 = 0;
          puVar24 = puVar18;
          do {
            iVar1 = FUN_000179a0(iVar21,local_1fc);
            iVar21 = iVar21 + 0xffff;
            if (0xfffe < iVar1) {
              iVar1 = 0xffff;
            }
            puVar12 = puVar24 + 1;
            *puVar24 = (ushort)iVar1;
            puVar24 = puVar12;
          } while (puVar18 + iVar17 != puVar12);
          if (iVar7 == 4) {
            puVar24 = puVar23;
            do {
              puVar12 = puVar24 + 1;
              *puVar24 = *puVar24 | *puVar24 << 8;
              puVar24 = puVar12;
            } while (puVar23 + iVar17 != puVar12);
            puVar24 = puVar19;
            do {
              puVar23 = puVar24 + 1;
              *puVar24 = *puVar24 | *puVar24 << 8;
              puVar24 = puVar23;
            } while (puVar19 + iVar22 != puVar23);
            puVar24 = puVar18;
            do {
              puVar23 = puVar24 + 1;
              *puVar24 = *puVar24 | *puVar24 << 8;
              puVar24 = puVar23;
            } while (puVar18 + iVar17 != puVar23);
          }
          iVar22 = FUN_00013ca0(0x4605,iVar6 + 0x1fc,0x18);
          if (iVar22 < 0) {
            if (-1 < *direct_config << 0x1c) {
              piVar5 = __errno_location();
              direct_messages_perror(*piVar5,"DirectFB/FBDev: Could not set gamma ramp");
            }
            piVar5 = __errno_location();
            errno2result(*piVar5);
          }
        }
LAB_0001480e:
        iVar22 = *dfb_fbdev;
        *(undefined4 *)(iVar4 + 0x148) = 0;
        uVar3 = *(undefined4 *)(iVar22 + 0x2cc);
        *(undefined4 *)(iVar4 + 0x14c) = 0;
        dfb_surfacemanager_adjust_heap_offset(uVar3,*(int *)(iVar4 + 0x2c) * local_15c);
        dfb_gfxcard_after_set_var();
        dfb_gfxcard_unlock();
        goto LAB_00014840;
      }
      dfb_gfxcard_unlock();
      iVar22 = 0x192fa3b7;
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3b7;
      }
    }
    else {
      piVar5 = __errno_location();
      iVar22 = errno2result(*piVar5);
      dfb_gfxcard_unlock();
      if (*direct_config << 0x1c < 0) goto joined_r0x00014b40;
    }
    uVar3 = dfb_pixelformat_name(*(undefined4 *)(in_stack_00000008 + 0xd8));
    direct_messages_error
              ("FBDev/Mode: Failed to switched to %dx%d (virtual %dx%d) at %d bit (%s)!\n",local_168
               ,local_164,local_160,local_15c,local_150,uVar3);
  }
joined_r0x00014b40:
  if (iVar22 != 0) {
    return iVar22;
  }
LAB_00014840:
  if (((uint)(in_stack_0000000c != 0) & in_stack_00000004 >> 0x1d) != 0) {
    uVar11 = *(uint *)(in_stack_0000000c + 0xac);
    iVar22 = *dfb_fbdev;
    uVar2 = uVar11;
    if (0xff < uVar11) {
      uVar2 = 0x100;
    }
    *(uint *)(iVar22 + 0x200) = uVar2;
    if (uVar11 != 0) {
      puVar12 = *(ushort **)(iVar22 + 0x204);
      puVar24 = (ushort *)(*(int *)(iVar22 + 0x208) + -2);
      puVar23 = (ushort *)(*(int *)(iVar22 + 0x20c) + -2);
      puVar19 = (ushort *)(*(int *)(iVar22 + 0x210) + -2);
      pbVar8 = *(byte **)(in_stack_0000000c + 0xb0);
      puVar18 = puVar12;
      do {
        *puVar18 = (ushort)pbVar8[1];
        puVar24 = puVar24 + 1;
        *puVar24 = (ushort)pbVar8[2];
        puVar23 = puVar23 + 1;
        *puVar23 = (ushort)pbVar8[3];
        puVar19 = puVar19 + 1;
        *puVar19 = 0xff - *pbVar8;
        puVar13 = puVar18 + 1;
        *puVar18 = *puVar18 | *puVar18 << 8;
        *puVar24 = *puVar24 | *puVar24 << 8;
        *puVar23 = *puVar23 | *puVar23 << 8;
        *puVar19 = *puVar19 | *puVar19 << 8;
        pbVar8 = pbVar8 + 4;
        puVar18 = puVar13;
      } while (puVar12 + uVar2 != puVar13);
    }
    iVar22 = FUN_00013ca0(0x4605,iVar22 + 0x1fc,0x18);
    if (iVar22 < 0) {
      if (*direct_config << 0x1c < 0) {
        piVar5 = __errno_location();
      }
      else {
        piVar5 = __errno_location();
        direct_messages_perror(*piVar5,"DirectFB/FBDev: Could not set the palette!\n");
      }
      errno2result(*piVar5);
    }
  }
  memcpy((void *)(iVar20 + 0x268),in_stack_00000000,100);
  return 0;
}
