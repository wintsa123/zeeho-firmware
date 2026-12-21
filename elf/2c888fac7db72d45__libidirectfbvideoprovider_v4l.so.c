void _DT_INIT(void)

{
  FUN_00010fc8();
  return;
}

void dfb_rectangle_intersect(void)

{
  dfb_rectangle_intersect();
  return;
}

int open(char *__file,int __oflag,...)

{
  int iVar1;

  iVar1 = open(__file,__oflag);
  return iVar1;
}

void dfb_surface_set_field(void)

{
  dfb_surface_set_field();
  return;
}

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
  void *pvVar1;

  pvVar1 = mmap(__addr,__len,__prot,__flags,__fd,__offset);
  return pvVar1;
}

void dfb_surface_lock_buffer(void)

{
  dfb_surface_lock_buffer();
  return;
}

void direct_thread_destroy(void)

{
  direct_thread_destroy();
  return;
}

int sched_yield(void)

{
  int iVar1;

  iVar1 = sched_yield();
  return iVar1;
}

void dfb_primary_layer_pixelformat(void)

{
  dfb_primary_layer_pixelformat();
  return;
}

char * getenv(char *__name)

{
  char *pcVar1;

  pcVar1 = getenv(__name);
  return pcVar1;
}

void direct_thread_join(void)

{
  direct_thread_join();
  return;
}

void dfb_surface_unlock_buffer(void)

{
  dfb_surface_unlock_buffer();
  return;
}

void fusion_reactor_attach(void)

{
  fusion_reactor_attach();
  return;
}

void direct_messages_error(void)

{
  direct_messages_error();
  return;
}

void direct_util_recursive_pthread_mutex_init(void)

{
  direct_util_recursive_pthread_mutex_init();
  return;
}

void direct_thread_create(void)

{
  direct_thread_create();
  return;
}

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}

void fusion_reactor_detach(void)

{
  fusion_reactor_detach();
  return;
}

int ioctl(int __fd,ulong __request,...)

{
  int iVar1;

  iVar1 = ioctl(__fd,__request);
  return iVar1;
}

void dfb_gfxcard_memory_physical(void)

{
  dfb_gfxcard_memory_physical();
  return;
}

void fusion_ref_down(void)

{
  fusion_ref_down();
  return;
}

void dfb_core_cleanup_remove(void)

{
  dfb_core_cleanup_remove();
  return;
}

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}

void fusion_ref_up(void)

{
  fusion_ref_up();
  return;
}

void direct_messages_perror(void)

{
  direct_messages_perror();
  return;
}

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;

  iVar1 = pthread_mutex_destroy(__mutex);
  return iVar1;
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

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
  int iVar1;

  iVar1 = select(__nfds,__readfds,__writefds,__exceptfds,__timeout);
  return iVar1;
}

int close(int __fd)

{
  int iVar1;

  iVar1 = close(__fd);
  return iVar1;
}

void direct_strdup(void)

{
  direct_strdup();
  return;
}

void errno2result(void)

{
  errno2result();
  return;
}

void dfb_core_cleanup_add(void)

{
  dfb_core_cleanup_add();
  return;
}

int munmap(void *__addr,size_t __len)

{
  int iVar1;

  iVar1 = munmap(__addr,__len);
  return iVar1;
}

int strncmp(char *__s1,char *__s2,size_t __n)

{
  int iVar1;

  iVar1 = strncmp(__s1,__s2,__n);
  return iVar1;
}

int * __errno_location(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  return piVar1;
}

void direct_messages_info(void)

{
  direct_messages_info();
  return;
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

void processEntry IDirectFBVideoProvider_V4L_dtor(void)

{
  (*(code *)&LAB_00010e54)(&PTR_s_HxDpG_000230d4);
  return;
}

void IDirectFBVideoProvider_V4L_ctor(void)

{
  (*(code *)&LAB_00010f58)(&PTR_s_HxDpG_000230d4);
  return;
}

void FUN_00010fc8(void)

{
  __gmon_start__();
  return;
}

void FUN_00010fec(void)

{
  return;
}

void FUN_00011018(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_000230ec == '\0') {
    __cxa_finalize(PTR_LOOP_000230d0);
    FUN_00010fec();
    DAT_000230ec = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00011214(int *param_1)

{
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return 0;
}

undefined4 FUN_00011230(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    uVar3 = 0x192fa3ac;
  }
  else if (param_2 == (int *)0x0) {
    uVar3 = 0x192fa3b1;
  }
  else {
    if (*param_2 != 0) {
      iVar1 = ioctl(*(int *)(iVar4 + 8),0x800e7606,&local_28);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        uVar3 = errno2result(*piVar2);
        if (*direct_config << 0x1c < 0) {
          return uVar3;
        }
        direct_messages_perror(*piVar2,"DirectFB/Video4Linux: VIDIOCGPICT failed!\n");
        return uVar3;
      }
      iVar1 = *param_2;
      if (iVar1 << 0x1f < 0) {
        local_28 = (undefined2)param_2[1];
      }
      if (iVar1 << 0x1e < 0) {
        local_22 = *(undefined2 *)((int)param_2 + 6);
      }
      if (iVar1 << 0x1d < 0) {
        local_26 = (undefined2)param_2[2];
      }
      if (iVar1 << 0x1c < 0) {
        local_24 = *(undefined2 *)((int)param_2 + 10);
      }
      iVar4 = ioctl(*(int *)(iVar4 + 8),0x400e7607,&local_28);
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        uVar3 = errno2result(*piVar2);
        if (*direct_config << 0x1c < 0) {
          return uVar3;
        }
        direct_messages_perror(*piVar2,"DirectFB/Video4Linux: VIDIOCSPICT failed!\n");
        return uVar3;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}

undefined4 FUN_00011540(int param_1,int param_2)

{
  int *piVar1;
  pthread_mutex_t *__mutex;
  int iVar2;

  __mutex = (pthread_mutex_t *)(param_1 + 0x128);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 0x124) == '\0') {
LAB_000115ac:
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(undefined1 *)(param_1 + 0x124) = 0;
    direct_thread_join();
    direct_thread_destroy(*(undefined4 *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  if (*(char *)(param_1 + 0xe4) == '\0') {
    iVar2 = ioctl(*(int *)(param_1 + 8),0x40047608,&DAT_000126d4);
    if ((iVar2 < 0) && (-1 < *direct_config << 0x1c)) {
      piVar1 = __errno_location();
      direct_messages_perror
                (*piVar1,"DirectFB/Video4Linux: Could not stop capturing (VIDIOCCAPTURE failed)!\n")
      ;
    }
    iVar2 = *(int *)(param_1 + 0xec);
    if (iVar2 == 0) goto LAB_000115ac;
    if (*(char *)(param_1 + 0xe4) == '\0') {
      dfb_surface_unlock_buffer(iVar2,param_1 + 0xf0);
      *(undefined4 *)(param_1 + 0xec) = 0;
      pthread_mutex_unlock(__mutex);
      goto joined_r0x000115f6;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xec);
    if (iVar2 == 0) goto LAB_000115ac;
  }
  *(undefined4 *)(param_1 + 0xec) = 0;
  pthread_mutex_unlock(__mutex);
joined_r0x000115f6:
  if (param_2 == 0) {
    return 0;
  }
  fusion_reactor_detach(*(undefined4 *)(iVar2 + 0x80),param_1 + 0x140);
  return 0;
}

undefined4 FUN_00011648(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  uint unaff_r7;
  int iVar11;
  int local_60;
  int local_5c;
  int local_2c [2];

  iVar3 = *(int *)(param_2 + 0xec);
  local_2c[0] = 0;
  uVar8 = *(uint *)(iVar3 + 0xd8);
  if (0 < *(int *)(param_2 + 0x5c)) {
    unaff_r6 = param_2 + 0x48;
    unaff_r7 = 0x7613;
  }
  iVar5 = *(int *)(iVar3 + 0xd0);
  if (0 < *(int *)(param_2 + 0x5c)) {
    do {
      *(int *)(param_2 + 0x48) = local_2c[0];
      ioctl(*(int *)(param_2 + 8),unaff_r7 & 0xffff | 0x40100000,unaff_r6);
      local_2c[0] = local_2c[0] + 1;
    } while (local_2c[0] < *(int *)(param_2 + 0x5c));
  }
  iVar2 = fusion_ref_up(iVar3 + 0x20,0);
  if (iVar2 == 0) {
    iVar2 = iVar5 * ((uVar8 & 0x7fffff) >> 0x11) + 7;
    iVar5 = iVar2 >> 3;
    iVar2 = iVar2 >> 4;
    cVar1 = *(char *)(param_2 + 0x124);
    local_2c[0] = 0;
    while ((cVar1 != '\0' &&
           (ioctl(*(int *)(param_2 + 8),0x40047612,local_2c), *(char *)(param_2 + 0x124) != '\0')))
    {
      iVar10 = *(int *)(iVar3 + 0xd4);
      local_5c = *(int *)(param_2 + 0xe0) + *(int *)(param_2 + (local_2c[0] + 0x18) * 4);
      dfb_surface_lock_buffer(iVar3,1,1,2,param_2 + 0xf0);
      local_60 = *(int *)(param_2 + 0x104);
      iVar11 = *(int *)(param_2 + 0x110);
      iVar7 = local_5c;
      iVar9 = local_60;
      iVar6 = iVar10;
      if (iVar10 != 0) {
        do {
          iVar6 = iVar6 + -1;
          (*direct_memcpy)(iVar9,iVar7,iVar5);
          iVar7 = iVar7 + iVar5;
          iVar9 = iVar9 + iVar11;
        } while (iVar6 != 0);
        local_60 = iVar10 * iVar11 + local_60;
        local_5c = iVar5 * iVar10 + local_5c;
      }
      iVar11 = iVar11 >> 1;
      if (*(int *)(iVar3 + 0xd8) == 0x8100609) {
        iVar6 = *(int *)(iVar3 + 0xd4);
        if (iVar6 != 0) {
          do {
            iVar6 = iVar6 + -1;
            (*direct_memcpy)(local_60,local_5c,iVar2);
            local_60 = local_60 + iVar11;
            local_5c = local_5c + iVar2;
          } while (iVar6 != 0);
        }
      }
      else if (*(int *)(iVar3 + 0xd8) == 0x810060a) {
        iVar6 = *(int *)(iVar3 + 0xd4) >> 1;
        local_5c = local_5c + iVar6 * iVar2;
        if (iVar6 != 0) {
          iVar9 = local_5c;
          iVar10 = local_60;
          iVar7 = iVar6;
          do {
            iVar7 = iVar7 + -1;
            (*direct_memcpy)(iVar10,iVar9,iVar2);
            iVar10 = iVar10 + iVar11;
            iVar9 = iVar9 + iVar2;
          } while (iVar7 != 0);
          local_60 = iVar6 * iVar11 + local_60;
          iVar7 = *(int *)(iVar3 + 0xd4) >> 1;
          iVar6 = local_5c + iVar6 * iVar2 + iVar7 * iVar2 * -2;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            (*direct_memcpy)(local_60,iVar6,iVar2);
            local_60 = local_60 + iVar11;
            iVar6 = iVar6 + iVar2;
          }
        }
      }
      dfb_surface_unlock_buffer(iVar3,param_2 + 0xf0);
      *(int *)(param_2 + 0x48) = local_2c[0];
      ioctl(*(int *)(param_2 + 8),0x40107613,(int *)(param_2 + 0x48));
      if (*(char *)(param_2 + 0x124) == '\0') break;
      if (*(int *)(iVar3 + 0xe0) << 0x19 < 0) {
        dfb_surface_set_field(iVar3,0);
        pcVar4 = *(code **)(param_2 + 0x118);
        if (pcVar4 != (code *)0x0) goto LAB_000117b4;
LAB_000117ba:
        if (*(char *)(param_2 + 0x124) == '\0') break;
      }
      else {
        pcVar4 = *(code **)(param_2 + 0x118);
        if (pcVar4 != (code *)0x0) {
LAB_000117b4:
          (*pcVar4)(*(undefined4 *)(param_2 + 0x11c));
          goto LAB_000117ba;
        }
      }
      sched_yield();
      if (*(int *)(iVar3 + 0xe0) << 0x19 < 0) {
        if (*(char *)(param_2 + 0x124) == '\0') break;
        dfb_surface_set_field(iVar3,1);
        if (*(code **)(param_2 + 0x118) != (code *)0x0) {
          (**(code **)(param_2 + 0x118))(*(undefined4 *)(param_2 + 0x11c));
        }
        if (*(char *)(param_2 + 0x124) == '\0') break;
        sched_yield();
      }
      local_2c[0] = local_2c[0] + 1;
      if (local_2c[0] == *(int *)(param_2 + 0x5c)) {
        local_2c[0] = 0;
      }
      cVar1 = *(char *)(param_2 + 0x124);
    }
    fusion_ref_down(iVar3 + 0x20,0);
  }
  else if (-1 < *direct_config << 0x1c) {
    direct_messages_error("DirectFB/Video4Linux: dfb_surface_ref() failed!\n");
    return 0;
  }
  return 0;
}

undefined4 FUN_000119f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;

  __s1 = *(char **)(param_1 + 0x40);
  if (__s1 == (char *)0x0) {
    return 0x192fa3ad;
  }
  iVar1 = strncmp(__s1,"/dev/video",10);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strncmp(__s1,"/dev/v4l/video",0xe);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x192fa3ad;
    }
  }
  return uVar2;
}

void FUN_00011a3c(int param_1)

{
  if (*(int *)(param_1 + 8) != -1) {
    FUN_00011540(param_1,1);
    munmap(*(void **)(param_1 + 0xe0),*(size_t *)(param_1 + 0x58));
    close(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    return;
  }
  if (*direct_config << 0x1c < 0) {
    return;
  }
  direct_messages_bug("v4l_deinit","idirectfbvideoprovider_v4l.c",0x49b,
                      "v4l_deinit with \'fd == -1\'");
  return;
}

int FUN_00011b08(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar9 = *param_1;
  if (iVar9 == 0) {
    return 0x192fa3ac;
  }
  if (param_2 == (int *)0x0) {
    return 0x192fa3b1;
  }
  iVar10 = *param_2;
  if (iVar10 == 0) {
    return 0x192fa3ac;
  }
  if ((*(int *)(iVar10 + 0x3c) == 0) || (*(int *)(iVar10 + 0x40) == 0)) {
    return 0x192fa3b0;
  }
  if (param_3 == (int *)0x0) {
    local_58 = *(int *)(iVar10 + 0x14);
    local_54 = *(int *)(iVar10 + 0x18);
    local_50 = *(int *)(iVar10 + 0x1c);
    local_4c = *(int *)(iVar10 + 0x20);
  }
  else {
    if (param_3[2] < 1) {
      return 0x192fa3b1;
    }
    if (param_3[3] < 1) {
      return 0x192fa3b1;
    }
    local_50 = param_3[2];
    local_4c = param_3[3];
    local_58 = *param_3 + *(int *)(iVar10 + 0x14);
    local_54 = param_3[1] + *(int *)(iVar10 + 0x18);
  }
  iVar2 = dfb_rectangle_intersect(&local_58,iVar10 + 0x34);
  if (iVar2 == 0) {
    return 0x192fa3b0;
  }
  FUN_00011540(iVar9,1);
  pthread_mutex_lock((pthread_mutex_t *)(iVar9 + 0x128));
  iVar10 = *(int *)(iVar10 + 0x68);
  *(undefined4 *)(iVar9 + 0x118) = param_4;
  *(undefined4 *)(iVar9 + 0x11c) = param_5;
  *(undefined1 *)(iVar9 + 0xe4) = 0;
  pcVar3 = getenv("DFB_V4L_GRAB");
  if (((pcVar3 == (char *)0x0) && ((*(uint *)(iVar10 + 0xe0) & 0x212) == 0)) &&
     (*(int *)(iVar9 + 0x2c) << 0x1c < 0)) {
    iVar2 = dfb_surface_lock_buffer(iVar10,1,2,2,iVar9 + 0xf0);
    if (iVar2 != 0) goto LAB_00011cca;
    if (*(char *)(iVar9 + 0xe4) != '\0') goto LAB_00011bb4;
    if ((*(uint *)(iVar10 + 0xe0) & 2) != 0) goto LAB_00011f4a;
    iVar2 = *(int *)(iVar10 + 0xd8);
    if (iVar2 == 0x211780) {
      uVar8 = 2;
      uVar11 = 6;
      iVar2 = 0xf;
LAB_00011dd2:
      local_48 = dfb_gfxcard_memory_physical(0,*(undefined4 *)(iVar9 + 0x10c));
      uVar4 = *(undefined4 *)(iVar9 + 0x110);
      local_40 = FUN_00012160(uVar4,uVar8);
      local_44 = *(int *)(iVar10 + 0xd4);
      local_3c = iVar2;
      local_38 = uVar4;
      iVar5 = ioctl(*(int *)(iVar9 + 8),0x4014760c,&local_48);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (*piVar6,"DirectFB/Video4Linux: VIDIOCSFBUF failed, must run being root!\n");
        }
        goto LAB_00011fd6;
      }
      iVar5 = ioctl(*(int *)(iVar9 + 8),0x800e7606,&local_48);
      if (iVar5 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar6,"DirectFB/Video4Linux: VIDIOCGPICT failed!\n");
        }
        goto LAB_00011fd6;
      }
      local_40 = CONCAT22((short)iVar2,(undefined2)local_40);
      local_3c = CONCAT22(local_3c._2_2_,uVar11);
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x400e7607,&local_48);
      if (iVar2 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar6,"DirectFB/Video4Linux: VIDIOCSPICT failed!\n");
        }
        goto LAB_00011fd6;
      }
      local_40 = local_50;
      local_3c = local_4c;
      local_48 = local_58;
      local_44 = local_54;
      local_34 = 0;
      uStack_30 = 0;
      local_2c = 0;
      local_38 = 0;
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x4020760a,&local_48);
      if (iVar2 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar6,"DirectFB/Video4Linux: VIDIOCSWIN failed!\n");
        }
        goto LAB_00011fd6;
      }
      if (*(int *)(iVar9 + 0x120) == 0) {
        uVar8 = dfb_core_cleanup_add(0,&LAB_00011aa0_1,iVar9,1);
        *(undefined4 *)(iVar9 + 0x120) = uVar8;
      }
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x40047608,&DAT_000126e4);
      if (iVar2 < 0) {
        piVar6 = __errno_location();
        iVar2 = errno2result(*piVar6);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror
                    (*piVar6,
                     "DirectFB/Video4Linux: Could not start capturing (VIDIOCCAPTURE failed)!\n");
        }
        goto LAB_00011fd6;
      }
      uVar8 = *(undefined4 *)(iVar10 + 0x80);
      *(int *)(iVar9 + 0xec) = iVar10;
      fusion_reactor_attach(uVar8,&LAB_00011210_1,iVar9,iVar9 + 0x140);
      *(undefined1 *)(iVar9 + 0x124) = 1;
      if ((*(int *)(iVar9 + 0x118) != 0) || (*(int *)(iVar10 + 0xe0) << 0x19 < 0)) {
        uVar8 = direct_thread_create(0xffffffec,&LAB_00011930_1,iVar9,"V4L Overlay");
        *(undefined4 *)(iVar9 + 0xe8) = uVar8;
        iVar2 = 0;
        goto LAB_00011cca;
      }
      goto LAB_00012078;
    }
    if (0x211780 < iVar2) {
      if (iVar2 != 0x400c03) {
        if (iVar2 < 0x400c04) {
          if (iVar2 == 0x300c02) {
            uVar8 = 3;
            uVar11 = 4;
            iVar2 = 0x18;
            goto LAB_00011dd2;
          }
          if (iVar2 == 0x318820) goto LAB_00011f6c;
        }
        else {
          if (iVar2 == 0x8100609) {
            uVar8 = 1;
            uVar11 = 0xf;
            iVar2 = 8;
            goto LAB_00011dd2;
          }
          if ((iVar2 < 0x810060a) && ((iVar2 == 0x418c04 || (iVar2 == 0x418c25))))
          goto LAB_00011f0c;
        }
        goto LAB_00011f4a;
      }
LAB_00011f0c:
      uVar8 = 4;
      uVar11 = 5;
      iVar2 = 0x20;
      goto LAB_00011dd2;
    }
    if (iVar2 == 0x200806) {
      uVar8 = 2;
      uVar11 = 8;
      iVar2 = 0x10;
      goto LAB_00011dd2;
    }
    if (iVar2 < 0x200807) {
      if (iVar2 == -0x7fbe73f3) goto LAB_00011f0c;
      if (iVar2 == 0x200801) {
LAB_00011f6c:
        uVar8 = 2;
        uVar11 = 3;
        iVar2 = 0x10;
        goto LAB_00011dd2;
      }
    }
    else if (iVar2 == 0x200808) {
      uVar8 = 2;
      uVar11 = 9;
      iVar2 = 0x10;
      goto LAB_00011dd2;
    }
LAB_00011f4a:
    iVar2 = 0x192fa3ad;
  }
  else {
    *(undefined1 *)(iVar9 + 0xe4) = 1;
LAB_00011bb4:
    if (*(int *)(iVar9 + 0x5c) == 0) {
      iVar2 = 0x192fa3ad;
      goto LAB_00011cca;
    }
    iVar2 = *(int *)(iVar10 + 0xd8);
    if (iVar2 == 0x211780) {
      uVar8 = 6;
LAB_00011c5c:
      uVar7 = *(undefined4 *)(iVar10 + 0xd0);
      uVar4 = *(undefined4 *)(iVar10 + 0xd4);
      *(undefined4 *)(iVar9 + 0x54) = uVar8;
      *(undefined4 *)(iVar9 + 0x50) = uVar7;
      *(undefined4 *)(iVar9 + 0x4c) = uVar4;
      *(undefined4 *)(iVar9 + 0x48) = 0;
      iVar2 = ioctl(*(int *)(iVar9 + 8),0x40107613,(undefined4 *)(iVar9 + 0x48));
      if (-1 < iVar2) {
        if (*(int *)(iVar9 + 0x120) == 0) {
          uVar8 = dfb_core_cleanup_add(0,&LAB_00011aa0_1,iVar9,1);
          *(undefined4 *)(iVar9 + 0x120) = uVar8;
        }
        uVar8 = *(undefined4 *)(iVar10 + 0x80);
        *(int *)(iVar9 + 0xec) = iVar10;
        fusion_reactor_attach(uVar8,&LAB_0001215c_1,iVar9,iVar9 + 0x140);
        *(undefined1 *)(iVar9 + 0x124) = 1;
        iVar2 = 0;
        uVar8 = direct_thread_create(0xfffffff6,0x11649,iVar9,"V4L Grabber");
        *(undefined4 *)(iVar9 + 0xe8) = uVar8;
        goto LAB_00011cca;
      }
      piVar6 = __errno_location();
      iVar2 = errno2result(*piVar6);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror
                  (*piVar6,
                   "DirectFB/Video4Linux: Could not start capturing (VIDIOCMCAPTURE failed)!\n");
      }
LAB_00011fd6:
      if (iVar2 == 0) {
LAB_00012078:
        iVar2 = 0;
        goto LAB_00011cca;
      }
      cVar1 = *(char *)(iVar9 + 0xe4);
    }
    else {
      if (0x211780 < iVar2) {
        if (iVar2 != 0x400c03) {
          if (iVar2 < 0x400c04) {
            if (iVar2 == 0x300c02) {
              uVar8 = 4;
              goto LAB_00011c5c;
            }
            if (iVar2 == 0x318820) goto LAB_00011cf4;
          }
          else {
            if (iVar2 == 0x418c04) goto LAB_00011f9e;
            if (iVar2 + 0xf7eff9f7U < 2) {
              uVar8 = 0xf;
              goto LAB_00011c5c;
            }
          }
          goto LAB_00011bfe;
        }
LAB_00011f9e:
        uVar8 = 5;
        goto LAB_00011c5c;
      }
      if (iVar2 == 0x200806) {
        uVar8 = 8;
        goto LAB_00011c5c;
      }
      if (iVar2 < 0x200807) {
        if (iVar2 == -0x7fbe73f3) goto LAB_00011f9e;
        if (iVar2 == 0x200801) {
LAB_00011cf4:
          uVar8 = 3;
          goto LAB_00011c5c;
        }
      }
      else if (iVar2 == 0x200808) {
        uVar8 = 9;
        goto LAB_00011c5c;
      }
LAB_00011bfe:
      cVar1 = *(char *)(iVar9 + 0xe4);
      iVar2 = 0x192fa3ad;
    }
    if (cVar1 != '\0') goto LAB_00011cca;
  }
  dfb_surface_unlock_buffer(iVar10,iVar9 + 0xf0);
LAB_00011cca:
  pthread_mutex_unlock((pthread_mutex_t *)(iVar9 + 0x128));
  return iVar2;
}

ulonglong FUN_00012160(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;

  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }


  uVar2 = (*(code *)(&UNK_00012198 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}

void _DT_FINI(void)

{
  return;
}
