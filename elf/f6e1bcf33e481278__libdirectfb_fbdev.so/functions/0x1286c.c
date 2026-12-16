// 功能：实现 dfb_agp_initialize：初始化、分配或创建对象并建立所需关联；调用 snprintf、open、pread、close、direct_calloc，使用字符串 "/proc/bus/pci/%02x/%02x.%01x"，并访问全局量 DAT_0002a32c，根据条件分支处理。
// 名称：dfb_agp_initialize
// 地址：0x1286c
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int dfb_agp_initialize(void)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  uint *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *piVar7;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r3;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  byte local_3c [4];
  uint local_38;
  int local_34;
  undefined4 local_30;

  if (DAT_0002a32c == (int *)0x0) {
    iVar9 = *dfb_fbdev;
    snprintf((char *)&local_38,0x16,"/proc/bus/pci/%02x/%02x.%01x",*(uint *)(iVar9 + 0x24c),
             *(uint *)(iVar9 + 0x250),*(uint *)(iVar9 + 0x254));
    iVar9 = open((char *)&local_38,0x101000);
    if (-1 < iVar9) {
      sVar3 = pread(iVar9,local_3c,2,6);
      if ((((1 < sVar3) && ((int)((uint)local_3c[0] << 0x1b) < 0)) &&
          (sVar3 = pread(iVar9,local_3c,1,0x34), 0 < sVar3)) &&
         (uVar10 = (uint)local_3c[0], 0x3f < uVar10)) {
        iVar12 = 0x2f;
        do {
          sVar3 = pread(iVar9,local_3c,1,uVar10 & 0xfffffffc);
          if (0 < sVar3) {
            if (local_3c[0] == 0xff) break;
            if (local_3c[0] == 2) {
              close(iVar9);
              DAT_0002a32c = (int *)direct_calloc(1,8);
              if (DAT_0002a32c == (int *)0x0) {
                direct_messages_warn("dfb_agp_initialize","agp.c",0x12d,"out of memory");
                return 0x192fa3b2;
              }
              puVar4 = (uint *)fusion_shcalloc(*(undefined4 *)(*dfb_fbdev + 0x260),1,0x28);
              piVar7 = DAT_0002a32c;
              if (puVar4 == (uint *)0x0) {
                if (*direct_config << 0x1c < 0) {
                  iVar9 = 0x192fa3b3;
                }
                else {
                  iVar9 = 0x192fa3b3;
                  direct_messages_error("DirectFB/FBDev/agp: Could not allocate shared memory!\n");
                }
                goto LAB_00012a48;
              }
              iVar9 = direct_try_open("/dev/agpgart","/dev/misc/agpgart",2,1);
              piVar2 = DAT_0002a32c;
              *piVar7 = iVar9;
              if (*piVar2 < 0) {
                piVar7 = __errno_location();
                iVar9 = errno2result(*piVar7);
                if (-1 < *direct_config << 0x1c) {
                  direct_messages_error("DirectFB/FBDev/agp: Error opening AGP device!\n");
                }
              }
              else {
                iVar9 = FUN_000126a0();
                if (iVar9 == 0) {
                  iVar9 = FUN_000126f4(puVar4 + 2);
                  if (iVar9 == 0) {
                    iVar9 = *DAT_0002a32c;
                    local_38 = puVar4[4] & 0xfffffff0 |
                               *(uint *)(dfb_config + 0xe8) - 1 | *(uint *)(dfb_config + 0xe8);
                    puVar4[4] = local_38;
                    iVar9 = ioctl(iVar9,0x40044103,&local_38);
                    if (iVar9 != 0) {
                      if (*direct_config << 0x1c < 0) {
                        piVar7 = __errno_location();
                      }
                      else {
                        piVar7 = __errno_location();
                        direct_messages_perror(*piVar7,"DirectFB/FBDev/agp: AGP setup failed!\n");
                      }
                      iVar9 = errno2result(*piVar7);
                      if (iVar9 != 0) goto LAB_00012a2c;
                    }
                    FUN_000126f4(puVar4 + 2);
                    uVar10 = puVar4[7];
                    uVar11 = puVar4[9];
                    iVar9 = direct_pagesize();
                    uVar10 = (uVar10 - uVar11) * iVar9;
                    if (uVar10 == 0) {
                      if (*direct_config << 0x1c < 0) {
                        iVar9 = 0x192fa3aa;
                      }
                      else {
                        iVar9 = 0x192fa3aa;
                        direct_messages_error("DirectFB/FBDev/agp: No AGP memory available!\n");
                      }
                    }
                    else {
                      uVar11 = puVar4[6] << 0x14;
                      if (uVar10 < puVar4[6] << 0x14) {
                        *puVar4 = uVar10;
                        uVar11 = uVar10;
                      }
                      else {
                        *puVar4 = uVar11;
                      }
                      uVar5 = direct_pagesize();
                      iVar9 = FUN_00017728(uVar11,uVar5);
                      uVar5 = direct_pagesize();
                      FUN_00017c34(iVar9,uVar5);
                      if (extraout_r1 != 0) {
                        iVar9 = iVar9 + 1;
                      }
                      if (iVar9 == 0) {
                        if (*direct_config << 0x1c < 0) {
                          iVar9 = 0x192fa3ab;
                        }
                        else {
                          iVar9 = 0x192fa3ab;
                          direct_messages_bug("dfb_agp_allocate","agp.c",0x86,
                                              "attempted to allocate 0 pages!");
                        }
                      }
                      else {
                        local_30 = 0;
                        local_34 = iVar9;
                        iVar12 = ioctl(*DAT_0002a32c,0xc0044106,&local_38);
                        if (iVar12 == 0) {
                          puVar4[1] = local_38;
                          uVar10 = local_38;
                        }
                        else {
                          if (-1 < *direct_config << 0x1c) {
                            piVar7 = __errno_location();
                            direct_messages_perror
                                      (*piVar7,"DirectFB/FBDev/agp: Could not allocate %d pages!\n",
                                       iVar9);
                          }
                          piVar7 = __errno_location();
                          iVar9 = errno2result(*piVar7);
                          if (iVar9 != 0) goto LAB_00012c66;
                          uVar10 = puVar4[1];
                        }
                        uVar5 = direct_pagesize();
                        FUN_00017984(uVar10,uVar5);
                        if (extraout_r1_00 == 0) {
                          uVar5 = direct_pagesize();
                          local_34 = FUN_00017728(uVar10,uVar5);
                          piVar7 = DAT_0002a32c;
                          local_38 = extraout_r1_00;
                          iVar9 = ioctl(*DAT_0002a32c,0x40044108,&local_38);
                          if (iVar9 != 0) {
                            if (-1 < *direct_config << 0x1c) {
                              piVar7 = __errno_location();
                              direct_messages_perror
                                        (*piVar7,
                                         "DirectFB/FBDev/agp: Bind failed (key = %d, offset = 0x%x)!\n"
                                         ,0,uVar10);
                            }
                            piVar7 = __errno_location();
                            iVar9 = errno2result(*piVar7);
                            if (iVar9 != 0) goto LAB_00012cb2;
                            piVar7 = DAT_0002a32c;
                          }
                          pvVar6 = mmap((void *)0x0,puVar4[6] << 0x14,3,1,*piVar7,0);
                          piVar7[1] = (int)pvVar6;
                          if (pvVar6 != (void *)0xffffffff) {
                            FUN_00012818();
                            iVar9 = *dfb_fbdev;
                            dfb_fbdev[5] = (int)DAT_0002a32c;
                            *(uint **)(iVar9 + 0x25c) = puVar4;
                            return 0;
                          }
                          if (-1 < *direct_config << 0x1c) {
                            piVar7 = __errno_location();
                            direct_messages_perror
                                      (*piVar7,
                                       "DirectFB/FBDev/agp: Could not mmap the AGP aperture!\n");
                          }
                          FUN_0001274c(puVar4[1]);
                          iVar9 = 0x192fa3aa;
                        }
                        else if (*direct_config << 0x1c < 0) {
                          iVar9 = 0x192fa3ab;
                        }
                        else {
                          iVar9 = 0x192fa3ab;
                          direct_messages_bug("dfb_agp_bind","agp.c",0xaa,
                                              "offset is not page-aligned!");
                        }
LAB_00012cb2:
                        FUN_000127bc(puVar4[1]);
                      }
LAB_00012c66:
                      FUN_00012818();
                    }
                  }
                }
LAB_00012a2c:
                close(*DAT_0002a32c);
              }
              fusion_shfree(*(undefined4 *)(*dfb_fbdev + 0x260),puVar4);
LAB_00012a48:
              direct_free(DAT_0002a32c);
              DAT_0002a32c = (int *)0x0;
              return iVar9;
            }
          }
          sVar3 = pread(iVar9,local_3c,1,(uVar10 & 0xfffffffc) + 1);
          if (sVar3 < 1) break;
          uVar10 = (uint)local_3c[0];
          bVar14 = iVar12 != 0;
          iVar1 = 0;
          if (bVar14) {
            iVar1 = uVar10 - 0x3f;
          }
          bVar13 = bVar14 && SBORROW4(uVar10,0x3f);
          iVar12 = iVar12 + -1;
          iVar8 = extraout_r3;
          if ((bVar14 && uVar10 != 0x3f) && iVar1 < 0 == bVar13) {
            iVar8 = 1;
          }
          if ((!bVar14 || uVar10 == 0x3f) || iVar1 < 0 != bVar13) {
            iVar8 = 0;
          }
        } while (iVar8 != 0);
      }
      close(iVar9);
      return 0x192fa3ad;
    }
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3ad;
    }
    piVar7 = __errno_location();
    iVar9 = 0x192fa3ad;
    direct_messages_perror(*piVar7,"DirectFB/FBDev/agp: Couldn\'t open \'%s\'!\n",&local_38);
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_agp_initialize","agp.c",0x121,"dfb_agp_initialize() already called!")
      ;
      return 0x192fa3ab;
    }
    iVar9 = 0x192fa3ab;
  }
  return iVar9;
}
