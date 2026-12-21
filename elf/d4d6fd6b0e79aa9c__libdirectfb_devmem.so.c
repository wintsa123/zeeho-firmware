void _DT_INIT(void)

{
  FUN_00010ec4();
  return;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

void dfb_surface_pool_leave(void)

{
  dfb_surface_pool_leave();
  return;
}

void core_arena_add_shared_field(void)

{
  core_arena_add_shared_field();
  return;
}

void dfb_surface_pool_destroy(void)

{
  dfb_surface_pool_destroy();
  return;
}

void fusion_ref_stat(void)

{
  fusion_ref_stat();
  return;
}

void dfb_core_shmpool(void)

{
  dfb_core_shmpool();
  return;
}

void fusion_shcalloc(void)

{
  fusion_shcalloc();
  return;
}

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}

void dfb_gfxcard_memory_length(void)

{
  dfb_gfxcard_memory_length();
  return;
}

void dfb_core_get_part(void)

{
  dfb_core_get_part();
  return;
}

void dfb_surface_pool_join(void)

{
  dfb_surface_pool_join();
  return;
}

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}

int raise(int __sig)

{
  int iVar1;

  iVar1 = raise(__sig);
  return iVar1;
}

void direct_calloc(void)

{
  direct_calloc();
  return;
}

void direct_messages_warn(void)

{
  direct_messages_warn();
  return;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void dfb_surfacemanager_destroy(void)

{
  dfb_surfacemanager_destroy();
  return;
}

void direct_messages_bug(void)

{
  direct_messages_bug();
  return;
}

void core_arena_get_shared_field(void)

{
  core_arena_get_shared_field();
  return;
}

void dfb_surfacemanager_allocate(void)

{
  dfb_surfacemanager_allocate();
  return;
}

void dfb_surfacemanager_create(void)

{
  dfb_surfacemanager_create();
  return;
}

void dfb_surface_pool_initialize(void)

{
  dfb_surface_pool_initialize();
  return;
}

int munmap(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munmap(__addr,__len);
  return iVar1;
}

void dfb_gfxcard_calc_buffer_size(void)

{
  dfb_gfxcard_calc_buffer_size();
  return;
}

void fusion_shfree(void)

{
  fusion_shfree();
  return;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}

void direct_free(void)

{
  direct_free();
  return;
}

void dfb_surfacemanager_deallocate(void)

{
  dfb_surfacemanager_deallocate();
  return;
}

void processEntry directfb_devmem(void)

{
  (*(code *)&LAB_00010d84)(&dfb_core_systems,10,"devmem",&PTR_LAB_000110d8_1_000230b0);
  return;
}

void FUN_00010ec4(void)

{
  __gmon_start__();
  return;
}

void FUN_00010ee8(void)

{
  return;
}

void FUN_00010f14(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00023114 == '\0') {
    __cxa_finalize(PTR_LOOP_000230ac);
    FUN_00010ee8();
    DAT_00023114 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00011078(void)

{
  undefined4 *puVar1;
  size_t __len;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*DAT_00023118;
  dfb_surface_pool_destroy(puVar2[1]);
  puVar1 = DAT_00023118;
  __len = *(size_t *)(dfb_config + 0x60c);
  munmap((void *)DAT_00023118[1],*(size_t *)(dfb_config + 0x604));
  if (__len != 0) {
    munmap((void *)puVar1[2],__len);
  }
  fusion_shfree(*puVar2,puVar2);
  direct_free(DAT_00023118);
  DAT_00023118 = (undefined4 *)0x0;
  return;
}

undefined4
FUN_00011100(undefined4 *param_1,undefined4 *param_2,__off_t param_3,size_t param_4,int param_5,
            size_t param_6)

{
  int __fd;
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;

  __fd = open("/dev/mem",0x101002);
  if (__fd < 0) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3aa;
    }
    piVar3 = __errno_location();
    direct_messages_perror(*piVar3,"System/DevMem: Opening \'%s\' failed!\n",&DAT_00011e64);
    uVar2 = 0x192fa3aa;
  }
  else {
    pvVar1 = mmap((void *)0x0,param_4,3,1,__fd,param_3);
    *param_1 = pvVar1;
    if (pvVar1 == (void *)0xffffffff) {
      if (-1 < *direct_config << 0x1c) {
        piVar3 = __errno_location();
        direct_messages_perror
                  (*piVar3,"System/DevMem: Mapping %d bytes at 0x%08lx via \'%s\' failed!\n",param_4
                   ,param_3,&DAT_00011e64);
      }
      return 0x192fa3aa;
    }
    if (param_5 != 0 && param_6 != 0) {
      pvVar1 = mmap((void *)0x0,param_6,3,1,__fd,param_5);
      *param_2 = pvVar1;
      if (pvVar1 == (void *)0xffffffff) {
        if (-1 < *direct_config << 0x1c) {
          piVar3 = __errno_location();
          direct_messages_perror
                    (*piVar3,"System/DevMem: Mapping %d bytes at 0x%08lx via \'%s\' failed!\n",
                     param_6,param_5,&DAT_00011e64);
        }
        munmap((void *)*param_1,param_4);
        close(__fd);
        return 0x192fa3aa;
      }
    }
    close(__fd);
    uVar2 = 0;
  }
  return uVar2;
}

int FUN_00011228(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_24 [2];

  if ((*(int *)(dfb_config + 0x600) == 0) || (*(int *)(dfb_config + 0x604) == 0)) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    direct_messages_error
              (
              "System/DevMem: Please supply \'video-phys = 0xXXXXXXXX\' and \'video-length = XXXX\' options!\n"
              );
    return 0x192fa3b1;
  }
  if ((*(int *)(dfb_config + 0x608) == 0) || (*(int *)(dfb_config + 0x60c) != 0)) {
    piVar1 = (int *)direct_calloc(1,0xc);
    if (piVar1 != (int *)0x0) {
      iVar2 = core_arena_get_shared_field(param_1,"devmem",local_24);
      iVar5 = dfb_config;
      if (iVar2 == 0) {
        uVar6 = *(undefined4 *)(dfb_config + 0x60c);
        uVar4 = *(undefined4 *)(dfb_config + 0x604);
        uVar3 = *(undefined4 *)(dfb_config + 0x600);
        *piVar1 = local_24[0];
        iVar2 = FUN_00011100(piVar1 + 1,piVar1 + 2,uVar3,uVar4,*(undefined4 *)(iVar5 + 0x608),uVar6)
        ;
        if (iVar2 == 0) {
          *param_2 = (int)piVar1;
          DAT_00023118 = piVar1;
          dfb_surface_pool_join(param_1,*(undefined4 *)(local_24[0] + 4),&devmemSurfacePoolFuncs);
          return 0;
        }
      }
      direct_free(piVar1);
      return iVar2;
    }
    iVar5 = 0x192fa3b2;
    direct_messages_warn("system_join","devmem.c",0xca,"out of memory");
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    iVar5 = 0x192fa3b1;
    direct_messages_error
              (
              "System/DevMem: Please supply both \'mmio-phys = 0xXXXXXXXX\' and \'mmio-length = XXXX\' options or none!\n"
              );
  }
  return iVar5;
}

int FUN_00011378(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;

  if ((*(int *)(dfb_config + 0x600) == 0) || (*(int *)(dfb_config + 0x604) == 0)) {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    direct_messages_error
              (
              "System/DevMem: Please supply \'video-phys = 0xXXXXXXXX\' and \'video-length = XXXX\' options!\n"
              );
    return 0x192fa3b1;
  }
  if ((*(int *)(dfb_config + 0x608) == 0) || (*(int *)(dfb_config + 0x60c) != 0)) {
    puVar1 = (undefined4 *)direct_calloc(1,0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0x192fa3b2;
      direct_messages_warn("system_initialize","devmem.c",0x93,"out of memory");
    }
    else {
      uVar2 = dfb_core_shmpool(param_1);
      puVar3 = (undefined4 *)fusion_shcalloc(uVar2,1,0xc);
      iVar4 = dfb_config;
      if (puVar3 == (undefined4 *)0x0) {
        direct_free(puVar1);
        iVar4 = 0x192fa3b2;
        direct_messages_warn("system_initialize","devmem.c",0x9a,"out of memory");
      }
      else {
        *puVar3 = uVar2;
        *puVar1 = puVar3;
        iVar4 = FUN_00011100(puVar1 + 1,puVar1 + 2,*(undefined4 *)(iVar4 + 0x600),
                             *(undefined4 *)(iVar4 + 0x604),*(undefined4 *)(iVar4 + 0x608),
                             *(undefined4 *)(iVar4 + 0x60c));
        if (iVar4 != 0) {
          fusion_shfree(uVar2,puVar3);
          direct_free(puVar1);
          return iVar4;
        }
        *param_2 = (int)puVar1;
        DAT_00023118 = puVar1;
        dfb_surface_pool_initialize(param_1,&devmemSurfacePoolFuncs,puVar3 + 1);
        core_arena_add_shared_field(param_1,"devmem",puVar3);
        iVar4 = 0;
      }
    }
  }
  else {
    if (*direct_config << 0x1c < 0) {
      return 0x192fa3b1;
    }
    iVar4 = 0x192fa3b1;
    direct_messages_error
              (
              "System/DevMem: Please supply both \'mmio-phys = 0xXXXXXXXX\' and \'mmio-length = XXXX\' options or none!\n"
              );
  }
  return iVar4;
}

undefined4 FUN_00011580(undefined4 param_1,int param_2)

{
  int in_stack_00000004;

  if (*(int *)(in_stack_00000004 + 0x10) != 0) {
    dfb_surfacemanager_deallocate(*(undefined4 *)(param_2 + 4));
  }
  return 0;
}

void FUN_00011594(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_14;

  iVar1 = dfb_surfacemanager_allocate
                    (*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_2 + 4),param_4,param_5,
                     &local_14);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(local_14 + 4);
    uVar3 = *(undefined4 *)(local_14 + 8);
    uVar4 = *(undefined4 *)(local_14 + 0xc);
    *(undefined4 *)(param_6 + 4) = uVar2;
    *(undefined4 *)(param_6 + 8) = uVar4;
    *(undefined4 *)(param_6 + 0xc) = uVar3;
    *(int *)(param_6 + 0x10) = local_14;
    *(undefined4 *)(param_5 + 0xd0) = uVar3;
    *(undefined4 *)(param_5 + 0xd4) = uVar2;
  }
  return;
}

int FUN_000115f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = dfb_surfacemanager_create
                    (param_1,*(undefined4 *)(dfb_config + 0x604),param_3 + 4,dfb_config,param_4);
  iVar2 = dfb_config;
  if (iVar1 == 0) {
    param_6[0x1a] = 0;
    uVar3 = *(undefined4 *)(iVar2 + 0x604);
    *param_6 = 3;
    param_6[0x1b] = 0x7665642f;
    param_6[0x1c] = 0x6d656d2f;
    *(undefined1 *)(param_6 + 0x1d) = 0;
    iVar2 = param_5[1];
    param_6[2] = 0x13;
    param_6[3] = 0x13;
    param_6[0x26] = uVar3;
    param_6[0x19] = 0x21f;
    param_6[9] = 1;
    param_6[10] = 1;
    param_6[0xb] = 1;
    param_6[0xc] = 1;
    param_6[0xd] = 1;
    param_6[0xe] = 1;
    param_6[0xf] = 1;
    param_6[0x10] = 1;
    param_6[0x11] = 1;
    param_6[0x12] = 1;
    param_6[0x13] = 1;
    param_6[0x14] = 1;
    param_6[0x15] = 1;
    param_6[0x16] = 1;
    param_6[0x17] = 1;
    param_6[0x18] = 1;
    *(undefined4 *)(param_4 + 4) = param_1;
    *(int *)(param_4 + 8) = iVar2;
    *(undefined4 *)(*param_5 + 8) = *(undefined4 *)(param_3 + 4);
  }
  return iVar1;
}

undefined4
dfb_surfacemanager_create(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = dfb_core_shmpool();
  iVar2 = fusion_shcalloc(uVar1,1,0x20);
  if (iVar2 == 0) {
    direct_messages_warn
              ("dfb_surfacemanager_create","surfacemanager.c",0x55,"out of memory",param_4);
    return 0x192fa3b2;
  }
  iVar3 = fusion_shcalloc(uVar1,1,0x24);
  if (iVar3 == 0) {
    direct_messages_warn
              ("dfb_surfacemanager_create","surfacemanager.c",0x59,"out of memory",param_4);
    fusion_shfree(uVar1,iVar2);
    return 0x192fa3b3;
  }
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(int *)(iVar2 + 8) = iVar3;
  *(undefined4 *)(iVar2 + 0x10) = param_2;
  *(undefined4 *)(iVar2 + 0x14) = param_2;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 8) = param_2;
  *param_3 = iVar2;
  return 0;
}

void dfb_surfacemanager_destroy
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x20);
    fusion_shfree(*(undefined4 *)(param_1 + 4),iVar1);
    iVar1 = iVar2;
    param_3 = extraout_r2;
  }
  fusion_shfree(*(undefined4 *)(param_1 + 4),param_1,param_3,param_4);
  return;
}

undefined4
dfb_surfacemanager_allocate
          (undefined4 param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_28;
  int local_24;

  if (*(char *)(param_2 + 0x1c) != '\0') {
    return 0x192fa3c9;
  }
  uVar1 = dfb_core_get_part(param_1,2);
  dfb_gfxcard_calc_buffer_size(uVar1,param_3,&local_28,&local_24);
  if (*(int *)(param_2 + 0x14) < local_24) {
    return 0x192fa3c2;
  }
  iVar6 = *(int *)(param_2 + 8);
  iVar5 = local_24;
  if (*(int *)(iVar6 + 0x20) == 0) {
    iVar5 = dfb_gfxcard_memory_length();
    iVar7 = iVar5 - *(int *)(param_2 + 0xc);
    if (*(int *)(iVar6 + 8) == iVar7) {
      iVar5 = local_24;
    }
    else {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn("dfb_surfacemanager_allocate","surfacemanager.c",0xc2,"workaround");
        iVar7 = iVar5 - *(int *)(param_2 + 0xc);
      }
      *(int *)(param_2 + 0x10) = iVar5;
      *(int *)(param_2 + 0x14) = iVar7;
      *(int *)(iVar6 + 8) = iVar7;
      iVar5 = local_24;
    }
  }
  iVar7 = 0;
  do {
    if ((*(int *)(iVar6 + 0x10) == 0) && (iVar2 = *(int *)(iVar6 + 8), iVar5 <= iVar2)) {
      if (param_5 == (int *)0x0) {
        return 0;
      }
      if (iVar7 == 0) {
        iVar7 = iVar6;
      }
      else if (iVar2 < *(int *)(iVar7 + 8)) {
        iVar7 = iVar6;
      }
      if (iVar2 == iVar5) goto LAB_000117b2;
    }
    iVar6 = *(int *)(iVar6 + 0x20);
  } while (iVar6 != 0);
  if (iVar7 == 0) {
    return 0x15f9a229;
  }
  if (param_5 == (int *)0x0) {
    return 0;
  }
LAB_000117b2:
  iVar6 = *(int *)(param_4 + 0xc0);
  if (*(int *)(iVar6 + 0xcc) == 3) {
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) - iVar5;
  }
  iVar2 = iVar7;
  if (iVar5 != *(int *)(iVar7 + 8)) {
    iVar2 = fusion_shcalloc(*(undefined4 *)(param_2 + 4),1,0x24);
    if (iVar2 == 0) {
      direct_messages_warn("split_chunk","surfacemanager.c",0x1da,"out of memory");
      goto LAB_0001180c;
    }
    iVar4 = *(int *)(iVar7 + 4);
    iVar6 = *(int *)(iVar7 + 8);
    uVar1 = *(undefined4 *)(iVar7 + 0x20);
    *(int *)(iVar2 + 8) = iVar5;
    iVar3 = *(int *)(iVar7 + 8);
    *(int *)(iVar2 + 4) = (iVar4 + iVar6) - iVar5;
    *(int *)(iVar7 + 8) = iVar3 - iVar5;
    *(undefined4 *)(iVar2 + 0x20) = uVar1;
    iVar5 = *(int *)(iVar7 + 0x20);
    *(int *)(iVar2 + 0x1c) = iVar7;
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x1c) = iVar2;
    }
    iVar6 = *(int *)(param_4 + 0xc0);
    *(int *)(iVar7 + 0x20) = iVar2;
  }
  iVar5 = *(int *)(param_2 + 0x18);
  *(int *)(iVar2 + 0x10) = iVar6;
  *(int *)(iVar2 + 0x14) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = local_28;
  *(int *)(param_2 + 0x18) = iVar5 + 1;
LAB_0001180c:
  *param_5 = iVar2;
  return 0;
}

undefined4 dfb_surfacemanager_displace(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  int local_48;
  int local_40;
  int local_3c;
  int local_30;
  int local_2c [2];

  dfb_core_get_part(param_1,2);
  uVar2 = dfb_core_get_part(param_1,2);
  dfb_gfxcard_calc_buffer_size(uVar2,param_3,0,&local_30);
  uVar7 = *(uint *)(param_2 + 0x18);
  uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
  if ((int)uVar7 < 0) {
    uVar8 = uVar7 + 7;
  }
  if (*(int *)(param_2 + 8) != 0) {
    iVar10 = 0;
    uVar7 = 0;
    uVar12 = 0;
    iVar13 = 0;
    iVar15 = 0;
    local_48 = 0;
    local_3c = 0;
    local_40 = 0;
    iVar9 = *(int *)(param_2 + 8);
    do {
      while (iVar11 = *(int *)(iVar9 + 0x14), iVar11 == 0) {
        iVar14 = *(int *)(iVar9 + 0x20);
LAB_000119e8:
        iVar11 = local_30;
        if (local_48 == 0) {
          if (iVar10 == 0) {
            iVar13 = *(int *)(iVar9 + 8);
            bVar16 = *(int *)(iVar9 + 0x14) != 0;
            iVar15 = iVar13;
            if (!bVar16) {
              iVar15 = 0;
            }
            uVar12 = (uint)bVar16;
            local_48 = 0;
            iVar10 = iVar9;
          }
          else {
            iVar13 = iVar13 + *(int *)(iVar9 + 8);
            if (*(int *)(iVar9 + 0x14) != 0) {
              iVar15 = iVar15 + *(int *)(iVar9 + 8);
              uVar12 = uVar12 + 1;
            }
            bVar17 = SBORROW4(iVar13,local_30);
            iVar9 = iVar13 - local_30;
            bVar16 = iVar13 == local_30;
            if (local_30 <= iVar13) {
              bVar17 = SBORROW4(uVar12,1);
              iVar9 = uVar12 - 1;
              bVar16 = uVar12 == 1;
            }
            if (bVar16 || iVar9 < 0 != bVar17) goto LAB_000119dc;
            do {
              iVar9 = iVar10;
              uVar3 = uVar12;
              iVar4 = iVar15;
              if (local_40 != 0) {
                iVar5 = FUN_00011b98(uVar12 * iVar15,uVar7);
                iVar9 = local_40;
                uVar3 = uVar7;
                iVar4 = local_3c;
                if (iVar5 < local_3c) {
                  iVar9 = iVar10;
                  uVar3 = uVar12;
                  iVar4 = iVar15;
                }
              }
              local_3c = iVar4;
              uVar7 = uVar3;
              local_40 = iVar9;
              if (uVar12 == 2) break;
              iVar9 = *(int *)(iVar10 + 0x14);
              if (iVar9 == 0) {
                piVar1 = (int *)(iVar10 + 8);
                iVar10 = *(int *)(iVar10 + 0x20);
                iVar9 = *(int *)(iVar10 + 0x14);
                iVar13 = (iVar13 - *piVar1) - *(int *)(iVar10 + 8);
                if (iVar9 != 0) {
                  iVar15 = iVar15 - *(int *)(iVar10 + 8);
                }
              }
              else {
                iVar13 = iVar13 - *(int *)(iVar10 + 8);
                iVar15 = iVar15 - *(int *)(iVar10 + 8);
              }
              if (iVar9 != 0) {
                uVar12 = uVar12 - 1;
              }
              iVar10 = *(int *)(iVar10 + 0x20);
            } while (iVar11 <= iVar13);
          }
        }
        else {
LAB_000119dc:
        }
LAB_000119de:
        iVar9 = iVar14;
        if (iVar14 == 0) goto LAB_0001197e;
      }
      iVar14 = *(int *)(iVar11 + 0xc0);
      fusion_ref_stat(iVar11 + 0x20,local_2c);
      if (local_2c[0] == 1) {
        uVar6 = *(uint *)(iVar14 + 0xcc);
        uVar3 = *(uint *)(param_3 + 0xcc);
        if (uVar6 != 3 && uVar6 <= uVar3) {
          iVar14 = *(int *)(iVar9 + 0x18) + 1;
          if (0xff < iVar14) {
            iVar14 = 0xff;
          }
          *(int *)(iVar9 + 0x18) = iVar14;
          if ((uVar6 != uVar3) || (((int)uVar8 >> 3) + 2 <= iVar14)) {
            iVar14 = *(int *)(iVar9 + 0x1c);
            iVar4 = *(int *)(iVar11 + 0xd0);
            if ((iVar14 == 0) || (*(int *)(iVar14 + 0x14) != 0)) {
              iVar5 = iVar4;
            }
            else {
              iVar5 = *(int *)(iVar14 + 8) + iVar4;
            }
            iVar14 = *(int *)(iVar9 + 0x20);
            if ((iVar14 != 0) && (*(int *)(iVar14 + 0x14) == 0)) {
              iVar5 = iVar5 + *(int *)(iVar14 + 8);
            }
            if (iVar5 < local_30) goto LAB_000119e8;
            if (local_48 == 0) {
              local_48 = iVar11;
              goto LAB_000119de;
            }
            if (iVar4 < *(int *)(local_48 + 0xd0)) {
              local_48 = iVar11;
            }
            goto LAB_000119dc;
          }
        }
      }
      piVar1 = (int *)(iVar9 + 0x20);
      iVar10 = 0;
      iVar9 = *piVar1;
    } while (*piVar1 != 0);
LAB_0001197e:
    if (local_48 != 0) {
      *(uint *)(local_48 + 0xd8) = *(uint *)(local_48 + 0xd8) | 0x1000;
      return 0;
    }
    if (local_40 != 0) {
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        for (; iVar15 = *(int *)(local_40 + 0x14), iVar15 == 0; local_40 = *(int *)(local_40 + 0x20)
            ) {
        }
        local_40 = *(int *)(local_40 + 0x20);
        *(uint *)(iVar15 + 0xd8) = *(uint *)(iVar15 + 0xd8) | 0x1000;
      }
      return 0;
    }
  }
  return 0x15f9a229;
}

undefined4
dfb_surfacemanager_deallocate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x10) == 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("free_chunk","surfacemanager.c",0x1f6,"freeing free chunk",param_4);
    }
  }
  else {
    iVar2 = *(int *)(param_2 + 0x1c);
    if (*(int *)(*(int *)(param_2 + 0x10) + 0xcc) == 3) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + *(int *)(param_2 + 8);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_1 + 0x18) = iVar1 + -1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar3 = *(int *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 8);
      *(int *)(iVar2 + 0x20) = iVar3;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + iVar1;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 0x1c) = iVar2;
      }
      fusion_shfree(*(undefined4 *)(param_1 + 4));
      param_2 = iVar2;
    }
    iVar2 = *(int *)(param_2 + 0x20);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) == 0)) {
      iVar1 = *(int *)(iVar2 + 0x20);
      iVar3 = *(int *)(iVar2 + 8);
      *(int *)(param_2 + 0x20) = iVar1;
      *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + iVar3;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x1c) = param_2;
      }
      fusion_shfree(*(undefined4 *)(param_1 + 4),iVar2);
      return 0;
    }
  }
  return 0;
}

ulonglong FUN_00011b98(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;

  if (param_2 == 0) {
    uVar2 = raise(8);
    return (ulonglong)uVar2;
  }
  uVar3 = param_1 ^ param_2;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  if (uVar2 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar2,param_1);
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (uVar2 < uVar1) {
    if ((uVar2 & uVar2 - 1) != 0) {


      uVar4 = (*(code *)(&UNK_00011be0 + (0x1f - (LZCOUNT(uVar2) - LZCOUNT(uVar1))) * 0x10))(0);
      return uVar4;
    }
    uVar1 = uVar1 >> (0x1fU - LZCOUNT(uVar2) & 0xff);
    if ((int)uVar3 < 0) {
      uVar1 = -uVar1;
    }
    return CONCAT44(uVar2,uVar1);
  }
  if (uVar1 < uVar2) {
    param_1 = 0;
  }
  if (uVar1 == uVar2) {
    param_1 = (int)uVar3 >> 0x1f | 1;
  }
  return CONCAT44(uVar2,param_1);
}

void _DT_FINI(void)

{
  return;
}
