// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_00011a7c
// 地址：0x11a7c
// 组件：libidirectfbvideoprovider_gif.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011f10) */
/* WARNING: Removing unreachable block (ram,0x00011f18) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00011a7c(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  pthread_mutex_t *__mutex;
  bool bVar13;
  uint in_fpscr;
  double dVar14;
  uint *local_390;
  timespec local_368;
  timeval local_360;
  uint local_358;
  int local_354;
  int local_350;
  int local_34c;
  ushort local_348;
  ushort uStack_346;
  ushort local_344;
  ushort uStack_342;
  byte local_340;
  int local_33c;
  uint local_338;
  undefined1 auStack_334 [16];
  undefined4 local_324;
  undefined4 local_318;

  pthread_setcancelstate(1,(int *)0x0);
LAB_00011ac0:
  iVar1 = direct_thread_is_canceled(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  __mutex = (pthread_mutex_t *)(param_2 + 0x2c);
  pthread_mutex_lock(__mutex);
  iVar1 = direct_thread_is_canceled(param_1);
  if (iVar1 != 0) {
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  *(undefined4 *)(param_2 + 0x4dc) = 0;
  *(undefined4 *)(param_2 + 0x4d8) = 0;
  *(undefined4 *)(param_2 + 0x4d4) = 0;
  *(undefined4 *)(param_2 + 0x4d0) = 0;
  *(undefined4 *)(param_2 + 0x500) = 0;
  *(undefined4 *)(param_2 + 0x4fc) = 0;
  *(undefined4 *)(param_2 + 0x4f8) = 0;
  *(undefined4 *)(param_2 + 0x4f4) = 0;
  *(undefined4 *)(param_2 + 0x4f0) = 0;
  *(undefined4 *)(param_2 + 0x4ec) = 0;
  *(undefined4 *)(param_2 + 0x4e8) = 0;
  *(undefined4 *)(param_2 + 0x4e4) = 0;
  *(undefined4 *)(param_2 + 0x4e0) = 0;
LAB_00011b1c:
  iVar1 = FUN_00010de0(*(undefined4 *)(param_2 + 4),&local_360,1);
joined_r0x00011b28:
  if (iVar1 != 0) {
    if (*direct_config << 0x1c < 0) goto LAB_00011e78;
    direct_messages_error("IDirectFBVideoProvider_GIF: \"EOF / read error on image data\"!\n");
    FUN_000112ec(param_2);
    iVar1 = *(int *)(param_2 + 0x7c);
joined_r0x00011b8a:
    if (-1 < iVar1 << 0x1e) {
      *(undefined4 *)(param_2 + 0x78) = 3;
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    (**(code **)(*(int *)(param_2 + 4) + 0x1c))
              (*(int *)(param_2 + 4),*(undefined4 *)(param_2 + 0x88));
    goto LAB_00011e40;
  }
  if ((char)local_360.tv_sec == ';') {
LAB_00011e78:
    FUN_000112ec(param_2);
    iVar1 = *(int *)(param_2 + 0x7c);
    goto joined_r0x00011b8a;
  }
  if ((char)local_360.tv_sec == '!') {
    uVar5 = FUN_00010de0(*(undefined4 *)(param_2 + 4),&local_360,1);
    if (uVar5 != 0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error
                  ("IDirectFBVideoProvider_GIF: \"EOF / read error on extention function code\"!\n")
        ;
      }
      goto LAB_00011e78;
    }
    uVar7 = local_360.tv_sec & 0xff;
    local_338 = uVar5;
    memset(auStack_334,0,0xfc);
    if (uVar7 == 0xfe) goto LAB_0001201e;
    if ((uVar7 == 0xff) || (uVar7 == 1)) goto LAB_00011ffe;
    if (uVar7 != 0xf9) {
      snprintf((char *)&local_338,0x100,"UNKNOWN (0x%02x)",uVar7);
      goto LAB_00011ffe;
    }
    FUN_000116a8(*(undefined4 *)(param_2 + 4),&local_338);
    uVar5 = local_338 >> 8 & 0xffff;
    *(uint *)(param_2 + 0x3b4) = (local_338 & 0x1f) >> 2;
    *(uint *)(param_2 + 0x3b0) = (local_338 & 3) >> 1;
    if (uVar5 != 0) {
      *(uint *)(param_2 + 0x3ac) = uVar5 * 10000;
    }
    if ((int)(local_338 << 0x1f) < 0) {
      uVar5 = local_338 >> 0x18;
    }
    else {
      uVar5 = 0xffffffff;
    }
    *(uint *)(param_2 + 0x3a8) = uVar5;
    do {
      iVar1 = FUN_000116a8(*(undefined4 *)(param_2 + 4),&local_338);
    } while (iVar1 != 0);
    goto LAB_00011b1c;
  }
  if ((char)local_360.tv_sec != ',') {
    if (*direct_config << 0x1c < 0) goto LAB_00011b1c;
    direct_messages_error("IDirectFBVideoProvider_GIF: \"bogus character 0x%02x, ignoring\"!\n");
    iVar1 = FUN_00010de0(*(undefined4 *)(param_2 + 4),&local_360,1);
    goto joined_r0x00011b28;
  }
  iVar1 = FUN_00010de0(*(undefined4 *)(param_2 + 4),&local_348,9);
  if (iVar1 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_error
                ("IDirectFBVideoProvider_GIF: \"couldn\'t read left/top/width/height\"!\n");
    }
    if (iVar1 == 0x192fa3c8) goto LAB_00011e78;
    goto LAB_00011e40;
  }
  uVar5 = (uint)local_340;
  uVar7 = (uint)uStack_342;
  if ((int)(uVar5 << 0x18) < 0) {
    local_390 = &local_338;
    iVar1 = FUN_00011274(*(undefined4 *)(param_2 + 4),2 << (uVar5 & 7),local_390);
    if ((iVar1 == 0) || (*direct_config << 0x1c < 0)) {
      uVar5 = (uint)local_340;
    }
    else {
      direct_messages_error("IDirectFBVideoProvider_GIF: \"error reading local colormap\"!\n");
      uVar5 = (uint)local_340;
    }
  }
  else {
    local_390 = (uint *)(param_2 + 0x98);
  }
  iVar1 = FUN_00010de0(*(undefined4 *)(param_2 + 4),&local_358,1);
  if ((iVar1 != 0) && (-1 < *direct_config << 0x1c)) {
    direct_messages_error("IDirectFBVideoProvider_GIF: \"EOF / read error on image data\"!\n");
  }
  *(undefined4 *)(param_2 + 0x4e0) = 1;
  uVar10 = local_358 & 0xff;
  iVar6 = 1 << uVar10;
  *(int *)(param_2 + 0x4f0) = 2 << uVar10;
  iVar8 = 0;
  iVar1 = iVar6 + 1;
  *(int *)(param_2 + 0x4ec) = iVar6 + 2;
  *(uint *)(param_2 + 0x4e8) = uVar10;
  *(int *)(param_2 + 0x4fc) = iVar6;
  *(int *)(param_2 + 0x500) = iVar1;
  *(uint *)(param_2 + 0x4e4) = uVar10 + 1;
  *(undefined4 *)(param_2 + 0x4d0) = 0;
  *(undefined4 *)(param_2 + 0x4d4) = 0;
  *(undefined4 *)(param_2 + 0x4d8) = 0;
  if (iVar6 < 1) {
    iVar6 = 0;
    iVar1 = 1;
    goto LAB_00011c6e;
  }
  puVar9 = (undefined4 *)(param_2 + 0x500);
  piVar2 = (int *)(param_2 + 0x4500);
  do {
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar8;
    iVar8 = iVar8 + 1;
  } while (iVar6 != iVar8);
  if (uVar10 != 0xc) {
LAB_00011c6e:
    puVar9 = (undefined4 *)(param_2 + iVar6 * 4 + 0x500);
    do {
      bVar13 = iVar1 != 0x1000;
      puVar9 = puVar9 + 1;
      *puVar9 = 0;
      iVar1 = iVar1 + 1;
    } while (bVar13);
    *(undefined4 *)(param_2 + 0x4504) = 0;
  }
  iVar1 = *(int *)(param_2 + 0x3b4);
  *(int *)("_ITM_deregisterTMCloneTable" + param_2 + 0xc) = param_2 + 0x8504;
  if (iVar1 == 2) {
    memset(*(void **)(param_2 + 0x24),0,*(int *)(param_2 + 0x94) * *(int *)(param_2 + 0x90) * 4);
  }
  else if ((iVar1 == 3) && (-1 < *direct_config << 0x1c)) {
    direct_messages_error
              ("IDirectFBVideoProvider_GIF: \"restoring to previous frame is unsupported\"!\n");
  }
  iVar1 = 0;
  iVar6 = 0;
  iVar12 = *(int *)(param_2 + 0x24) +
           (*(int *)(param_2 + 0x90) * (uint)uStack_346 + (uint)local_348) * 4;
  uVar10 = 0;
  iVar8 = iVar12;
LAB_00011cec:
  do {
    iVar3 = FUN_00011818(param_2);
    if (iVar3 < 0) goto LAB_00011dba;
    if (*(int *)(param_2 + 0x3a8) != iVar3) {
      *(uint *)(iVar8 + uVar10 * 4) =
           (uint)*(byte *)((int)local_390 + iVar3 + 0x100) << 8 |
           (uint)*(byte *)((int)local_390 + iVar3) << 0x10 |
           (uint)*(byte *)((int)local_390 + iVar3 + 0x200) | 0xff000000;
    }
    while (uVar10 = uVar10 + 1, local_344 == uVar10) {
      if ((uVar5 & 0x40) == 0) {
        iVar1 = iVar1 + 1;
LAB_00011da4:
        iVar8 = *(int *)(param_2 + 0x90) * iVar1;
LAB_00011db4:
        uVar10 = 0;
        iVar8 = iVar12 + iVar8 * 4;
        break;
      }
      if (iVar6 == 2) {
        iVar1 = iVar1 + 4;
        goto LAB_00012058;
      }
      if (2 < iVar6) {
        if (iVar6 == 3) {
          iVar1 = iVar1 + 2;
          goto LAB_00011e50;
        }
        if ((int)uVar7 <= iVar1) goto LAB_00011dba;
        iVar8 = *(int *)(param_2 + 0x90) * iVar1;
        goto LAB_00011db4;
      }
      iVar1 = iVar1 + 8;
LAB_00011d40:
      while( true ) {
        if (iVar1 < (int)uVar7) goto LAB_00011da4;
        bVar13 = iVar6 != 1;
        iVar6 = iVar6 + 1;
        if (bVar13) break;
        iVar1 = *(int *)(param_2 + 0x90);
        iVar8 = iVar12 + iVar1 * 8;
        if ((uVar7 < 3) || (iVar3 = FUN_00011818(param_2), iVar3 < 0)) goto LAB_00011dba;
        if (iVar3 == *(int *)(param_2 + 0x3a8)) {
          iVar1 = 2;
          goto LAB_000121de;
        }
        *(uint *)(iVar12 + iVar1 * 8) =
             (uint)*(byte *)((int)local_390 + iVar3 + 0x100) << 8 |
             (uint)*(byte *)((int)local_390 + iVar3) << 0x10 |
             (uint)*(byte *)((int)local_390 + iVar3 + 0x200) | 0xff000000;
        if (uVar10 != 1) {
          iVar1 = 2;
LAB_00011f6e:
          uVar10 = 1;
          goto LAB_00011cec;
        }
        iVar1 = 6;
LAB_00012058:
        iVar6 = 2;
      }
      if (iVar6 == 3) {
        iVar1 = *(int *)(param_2 + 0x90);
        iVar8 = iVar12 + iVar1 * 4;
        if ((uVar7 < 2) || (iVar3 = FUN_00011818(param_2), iVar3 < 0)) goto LAB_00011dba;
        if (*(int *)(param_2 + 0x3a8) == iVar3) {
          iVar1 = 1;
          goto LAB_000121de;
        }
        *(uint *)(iVar12 + iVar1 * 4) =
             (uint)*(byte *)((int)local_390 + iVar3) << 0x10 |
             (uint)*(byte *)((int)local_390 + iVar3 + 0x100) << 8 |
             (uint)*(byte *)((int)local_390 + iVar3 + 0x200) | 0xff000000;
        if (uVar10 != 1) {
          iVar1 = 1;
          goto LAB_00011f6e;
        }
        iVar1 = 3;
LAB_00011e50:
        iVar6 = 3;
        goto LAB_00011d40;
      }
      if (iVar6 != 1) goto LAB_00011dba;
      iVar3 = *(int *)(param_2 + 0x90) * 0x10;
      iVar8 = iVar12 + iVar3;
      if ((uVar7 < 5) || (iVar4 = FUN_00011818(param_2), iVar4 < 0)) goto LAB_00011dba;
      if (*(int *)(param_2 + 0x3a8) != iVar4) {
        iVar1 = 0xc;
        *(uint *)(iVar12 + iVar3) =
             (uint)*(byte *)((int)local_390 + iVar4) << 0x10 |
             (uint)*(byte *)((int)local_390 + iVar4 + 0x100) << 8 |
             (uint)*(byte *)((int)local_390 + iVar4 + 0x200) | 0xff000000;
        if (uVar10 != 1) {
          iVar1 = 4;
          goto LAB_00011f6e;
        }
        iVar6 = 1;
        goto LAB_00011d40;
      }
      iVar1 = 4;
LAB_000121de:
      uVar10 = 0;
    }
    if ((int)uVar7 <= iVar1) goto LAB_00011dba;
  } while( true );
  while (iVar1 = FUN_000116a8(*(undefined4 *)(param_2 + 4),&local_338), iVar1 != 0) {
LAB_0001201e:
    iVar1 = FUN_000116a8(*(undefined4 *)(param_2 + 4),&local_338);
    if (iVar1 == 0) break;
  }
  goto LAB_00011b1c;
  while (iVar1 = FUN_000116a8(*(undefined4 *)(param_2 + 4),&local_338), iVar1 != 0) {
LAB_00011ffe:
    iVar1 = FUN_000116a8(*(undefined4 *)(param_2 + 4),&local_338);
    if (iVar1 == 0) break;
  }
  goto LAB_00011b1c;
LAB_00011dba:
  iVar1 = FUN_00011818(param_2);
  if ((-1 < iVar1) && (-1 < *direct_config << 0x1c)) {
    direct_messages_error
              ("IDirectFBVideoProvider_GIF: \"too much input data, ignoring extra...\"!\n");
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    iVar1 = *(int *)(param_2 + 0x10);
    local_358 = *(uint *)(iVar1 + 0x14);
    local_354 = *(int *)(iVar1 + 0x18);
    local_350 = *(int *)(iVar1 + 0x1c);
    local_34c = *(int *)(iVar1 + 0x20);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x10);
    local_358 = *(uint *)(param_2 + 0x14);
    local_354 = *(int *)(param_2 + 0x18);
    local_350 = *(int *)(param_2 + 0x1c);
    local_34c = *(int *)(param_2 + 0x20);
  }
  iVar12 = *(int *)(iVar1 + 0x38);
  iVar6 = *(int *)(iVar1 + 0x34);
  iVar8 = *(int *)(iVar1 + 0x3c) + iVar6 + -1;
  local_348 = (ushort)iVar6;
  uStack_346 = (ushort)((uint)iVar6 >> 0x10);
  local_33c = *(int *)(iVar1 + 0x40) + iVar12 + -1;
  local_340 = (byte)iVar8;
  local_344 = (ushort)iVar12;
  uStack_342 = (ushort)((uint)iVar12 >> 0x10);
  if (((((int)local_358 <= iVar8) && (local_354 <= local_33c)) &&
      (iVar6 < (int)(local_350 + local_358))) && (iVar12 < local_354 + local_34c)) {
    uVar11 = *(undefined4 *)(iVar1 + 0x68);
    iVar1 = dfb_surface_lock_buffer(uVar11,1,1,2,&local_338);
    if (iVar1 == 0) {
      dfb_scale_linear_32(*(undefined4 *)(param_2 + 0x24),*(undefined4 *)(param_2 + 0x90),
                          *(undefined4 *)(param_2 + 0x94),local_324,local_318,&local_358,
                          *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x68),&local_348);
      dfb_surface_unlock_buffer(uVar11,&local_338);
      if (*(code **)("_ITM_deregisterTMCloneTable" + param_2 + 0x10) != (code *)0x0) {
        (**(code **)("_ITM_deregisterTMCloneTable" + param_2 + 0x10))
                  (*(undefined4 *)("_ITM_deregisterTMCloneTable" + param_2 + 0x14));
      }
    }
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (*(double *)(param_2 + 0x80) == 0.0) {
    pthread_cond_wait((pthread_cond_t *)(param_2 + 0x48),__mutex);
  }
  else {
    gettimeofday(&local_360,(__timezone_ptr_t)0x0);
    iVar1 = *(int *)(param_2 + 0x3ac);
    in_fpscr = in_fpscr & 0xfffffff;
    if (*(double *)(param_2 + 0x80) != 1.0) {
      dVar14 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = dVar14 / *(double *)(param_2 + 0x80) + 0.5;
      iVar1 = (uint)(0.0 < dVar14) * (int)(longlong)dVar14;
    }
    local_368.tv_sec = local_360.tv_sec + (uint)(iVar1 + local_360.tv_usec) / 1000000;
    local_368.tv_nsec = ((uint)(iVar1 + local_360.tv_usec) % 1000000) * 1000;
    pthread_cond_timedwait((pthread_cond_t *)(param_2 + 0x48),__mutex,&local_368);
  }
LAB_00011e40:
  pthread_mutex_unlock(__mutex);
  goto LAB_00011ac0;
}
