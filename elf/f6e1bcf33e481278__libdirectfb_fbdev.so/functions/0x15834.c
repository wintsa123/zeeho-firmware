// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dfb_core_shmpool、dfb_core_shmpool_data、direct_calloc、direct_messages_warn、fusion_shcalloc，使用字符串 "system_initialize"，并访问全局量 LAB_00015ae8，根据条件分支处理。
// 名称：FUN_00015834
// 地址：0x15834
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

int FUN_00015834(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  uVar1 = dfb_core_shmpool();
  uVar2 = dfb_core_shmpool_data(param_1);
  dfb_fbdev = (int *)direct_calloc(1,0x18);
  if (dfb_fbdev == (int *)0x0) {
    direct_messages_warn("system_initialize","fbdev.c",0x1df,"out of memory");
    return 0x192fa3b2;
  }
  dfb_fbdev[3] = -1;
  iVar3 = fusion_shcalloc(uVar1,1,0x2d0);
  if (iVar3 == 0) {
    iVar4 = 0x192fa3b2;
    direct_messages_warn("system_initialize","fbdev.c",0x1e5,"out of memory");
    goto LAB_00015ae8;
  }
  *(undefined4 *)(iVar3 + 0x260) = uVar1;
  *(undefined4 *)(iVar3 + 0x264) = uVar2;
  core_arena_add_shared_field(param_1,"fbdev",iVar3);
  piVar7 = dfb_fbdev;
  *dfb_fbdev = iVar3;
  piVar7[1] = param_1;
  iVar4 = direct_pagesize();
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -1;
  }
  *(int *)(iVar3 + 0x244) = iVar4;
  iVar4 = FUN_00014028();
  if ((iVar4 == 0) &&
     ((*(char *)(dfb_config + 0xc4) == '\0' || (iVar4 = dfb_vt_initialize(), iVar4 == 0)))) {
    iVar4 = ioctl(dfb_fbdev[3],0x4602,iVar3);
    if (iVar4 < 0) {
      if (*direct_config << 0x1c < 0) goto LAB_00015b40;
      piVar7 = __errno_location();
      iVar4 = 0x192fa3aa;
      direct_messages_perror(*piVar7,"DirectFB/FBDev: Could not get fixed screen information!\n");
      goto LAB_00015abc;
    }
    if (-1 < *direct_config << 0x1e) {
      direct_messages_info
                ("DirectFB/FBDev: Found \'%s\' (ID %d) with frame buffer at 0x%08lx, %dk (MMIO 0x%08lx, %dk)\n"
                 ,iVar3,*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x10),
                 *(uint *)(iVar3 + 0x14) >> 10,*(undefined4 *)(iVar3 + 0x30),
                 *(uint *)(iVar3 + 0x34) >> 10);
    }
    piVar7 = dfb_fbdev;
    pvVar5 = mmap((void *)0x0,*(size_t *)(iVar3 + 0x14),3,1,dfb_fbdev[3],0);
    piVar8 = dfb_fbdev;
    piVar7[2] = (int)pvVar5;
    if (piVar8[2] != -1) {
      iVar4 = ioctl(piVar8[3],0x4600);
      if (iVar4 < 0) {
        if (*direct_config << 0x1c < 0) goto LAB_00015b40;
        piVar7 = __errno_location();
        iVar4 = 0x192fa3aa;
        direct_messages_perror
                  (*piVar7,"DirectFB/FBDev: Could not get variable screen information!\n");
      }
      else {
        pvVar5 = (void *)(iVar3 + 0x98);
        memcpy(pvVar5,(void *)(iVar3 + 0x138),0xa0);
        piVar7 = dfb_fbdev;
        *(undefined4 *)(iVar3 + 0xf8) = 0;
        iVar4 = ioctl(piVar7[3],0x4601,pvVar5);
        if (iVar4 < 0) {
          if (*direct_config << 0x1c < 0) goto LAB_00015b40;
          piVar7 = __errno_location();
          iVar4 = 0x192fa3aa;
          direct_messages_perror
                    (*piVar7,"DirectFB/FBDev: Could not disable console acceleration!\n");
        }
        else {
          FUN_000131e0(pvVar5,iVar3 + 0x48);
          iVar4 = fusion_shmalloc(uVar2,0x800);
          *(int *)(iVar3 + 0x1d8) = iVar4;
          piVar7 = dfb_fbdev;
          if (iVar4 == 0) {
            iVar4 = 0x192fa3b2;
            direct_messages_warn("system_initialize","fbdev.c",0x22c,"out of memory");
          }
          else {
            *(undefined4 *)(iVar3 + 0x1e4) = 0;
            iVar6 = piVar7[3];
            *(int *)(iVar3 + 0x1ec) = iVar4;
            *(undefined4 *)(iVar3 + 0x1e8) = 0x100;
            *(int *)(iVar3 + 0x1f0) = iVar4 + 0x200;
            *(int *)(iVar3 + 500) = iVar4 + 0x400;
            *(int *)(iVar3 + 0x1f8) = iVar4 + 0x600;
            iVar4 = ioctl(iVar6,0x4604,(undefined4 *)(iVar3 + 0x1e4));
            if (iVar4 < 0) {
              *(undefined4 *)(iVar3 + 0x1e4) = 0;
              *(undefined4 *)(iVar3 + 0x1e8) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              *(undefined4 *)(iVar3 + 0x1ec) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              *(undefined4 *)(iVar3 + 0x1f0) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
              *(undefined4 *)(iVar3 + 500) = 0;
              *(undefined4 *)(iVar3 + 0x1f8) =
                   *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              fusion_shfree(uVar2,*(undefined4 *)(iVar3 + 0x1d8));
              *(undefined4 *)(iVar3 + 0x1d8) = 0;
            }
            iVar4 = fusion_shmalloc(uVar2,0x800);
            *(int *)(iVar3 + 0x1dc) = iVar4;
            if (iVar4 == 0) {
              iVar4 = 0x192fa3b2;
              direct_messages_warn("system_initialize","fbdev.c",0x243,"out of memory");
            }
            else {
              *(int *)(iVar3 + 0x21c) = iVar4;
              *(int *)(iVar3 + 0x220) = iVar4 + 0x200;
              *(undefined4 *)(iVar3 + 0x214) = 0;
              *(undefined4 *)(iVar3 + 0x218) = 0x100;
              *(int *)(iVar3 + 0x224) = iVar4 + 0x400;
              *(int *)(iVar3 + 0x228) = iVar4 + 0x600;
              iVar4 = fusion_shmalloc(uVar2,0x800);
              *(int *)(iVar3 + 0x1e0) = iVar4;
              if (iVar4 != 0) {
                *(undefined4 *)(iVar3 + 0x1fc) = 0;
                *(int *)(iVar3 + 0x204) = iVar4;
                *(int *)(iVar3 + 0x20c) = iVar4 + 0x400;
                *(int *)(iVar3 + 0x210) = iVar4 + 0x600;
                *(undefined4 *)(iVar3 + 0x200) = 0x100;
                *(int *)(iVar3 + 0x208) = iVar4 + 0x200;
                FUN_00015438(iVar3);
                if (*(int *)(dfb_config + 0xe8) != 0) {
                  dfb_agp_initialize();
                }
                uVar1 = dfb_core_world(param_1);
                fusion_call_init(iVar3 + 0x22c,0x13b8d,0,uVar1);
                dfb_surface_pool_initialize(param_1,&fbdevSurfacePoolFuncs,*dfb_fbdev + 0x248);
                uVar1 = dfb_screens_register(0,0,&DAT_0002a230);
                dfb_layers_register(uVar1,0,&PTR_LAB_000156bc_1_0002a274);
                *param_2 = (int)dfb_fbdev;
                fbdev_bg_get_lock(0x2a22c);
                return 0;
              }
              iVar4 = 0x192fa3b2;
              direct_messages_warn("system_initialize","fbdev.c",0x250,"out of memory");
            }
          }
        }
      }
      goto LAB_00015abc;
    }
    if (-1 < *direct_config << 0x1c) {
      piVar7 = __errno_location();
      direct_messages_perror(*piVar7,"DirectFB/FBDev: Could not mmap the framebuffer!\n");
      piVar8 = dfb_fbdev;
    }
    piVar8[2] = 0;
LAB_00015b40:
    iVar6 = *(int *)(iVar3 + 0x1d8);
    iVar4 = 0x192fa3aa;
  }
  else {
LAB_00015abc:
    iVar6 = *(int *)(iVar3 + 0x1d8);
  }
  if (iVar6 != 0) {
    fusion_shfree(uVar2);
  }
  if (*(int *)(iVar3 + 0x1dc) != 0) {
    fusion_shfree(uVar2);
  }
  if (*(int *)(iVar3 + 0x1e0) != 0) {
    fusion_shfree(uVar2);
  }
  fusion_shfree(uVar1,iVar3);
LAB_00015ae8:
  if ((void *)dfb_fbdev[2] != (void *)0x0) {
    munmap((void *)dfb_fbdev[2],*(size_t *)(iVar3 + 0x14));
  }
  if (dfb_fbdev[3] != -1) {
    close(dfb_fbdev[3]);
  }
  direct_free(dfb_fbdev);
  dfb_fbdev = (int *)0x0;
  return iVar4;
}
