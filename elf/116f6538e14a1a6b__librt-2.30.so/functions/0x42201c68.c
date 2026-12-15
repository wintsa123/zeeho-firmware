// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_42201c68
// 地址：0x42201c68
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_42201c68(int *param_1)

{
  pthread_t __target_thread;
  ssize_t sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int __fd;
  uint *puVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sched_param local_5c;
  int local_58;
  pthread_t local_54;
  int local_50;
  pthread_attr_t local_4c;

  __target_thread = pthread_self();
  puVar5 = (uint *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pthread_getschedparam(__target_thread,&local_58,&local_5c);
  if (param_1 == (int *)0x0) goto LAB_42201d9c;
LAB_42201cb0:
  if (*param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == allocated","../sysdeps/pthread/aio_misc.c",0x1f6,
                  "handle_fildes_io");
  }
  piVar4 = (int *)param_1[5];
  __fd = *piVar4;
  iVar2 = piVar4[0x17];
  if ((piVar4[0x16] != local_5c.__sched_priority) || (iVar2 != local_58)) {
    local_5c.__sched_priority = piVar4[0x16];
    local_58 = iVar2;
    pthread_setschedparam(__target_thread,iVar2,&local_5c);
  }
  uVar3 = piVar4[1];
  if ((uVar3 & 0x7f) == 0) {
    if ((int)(uVar3 << 0x18) < 0) {
      do {
        iVar2 = __pread64(__fd,piVar4[3],piVar4[4],uVar3,*(undefined8 *)(piVar4 + 0x1a));
        if (iVar2 != -1) break;
        uVar3 = *puVar5;
      } while (uVar3 == 4);
    }
    else {
      do {
        iVar2 = __libc_pread(__fd,piVar4[3],piVar4[4],piVar4[0x1a]);
        if (iVar2 != -1) {
          piVar4[0x19] = iVar2;
          goto joined_r0x42201dc6;
        }
        iVar2 = -1;
      } while (*puVar5 == 4);
    }
    piVar4[0x19] = iVar2;
joined_r0x42201dc6:
    if ((iVar2 != -1) || (*puVar5 != 0x1d)) goto LAB_42201d0e;
    do {
      sVar1 = read(__fd,(void *)piVar4[3],piVar4[4]);
      if (sVar1 != -1) {
        piVar4[0x19] = sVar1;
        goto LAB_42201d0e;
      }
      iVar2 = -1;
    } while (*puVar5 == 4);
  }
  else if ((uVar3 & 0x7f) == 1) {
    if ((int)(uVar3 << 0x18) < 0) {
      do {
        iVar2 = __pwrite64(__fd,piVar4[3],piVar4[4],uVar3,*(undefined8 *)(piVar4 + 0x1a));
        if (iVar2 != -1) break;
        uVar3 = *puVar5;
      } while (uVar3 == 4);
    }
    else {
      do {
        iVar2 = __libc_pwrite(__fd,piVar4[3],piVar4[4],piVar4[0x1a]);
        if (iVar2 != -1) {
          piVar4[0x19] = iVar2;
          if (iVar2 != -1) goto LAB_42201d0e;
          goto LAB_42201ede;
        }
        iVar2 = -1;
      } while (*puVar5 == 4);
    }
    piVar4[0x19] = iVar2;
    if (iVar2 != -1) goto LAB_42201d0e;
LAB_42201ede:
    if (*puVar5 != 0x1d) goto LAB_42201d0e;
    do {
      sVar1 = write(__fd,(void *)piVar4[3],piVar4[4]);
      if (sVar1 != -1) {
        piVar4[0x19] = sVar1;
        goto LAB_42201d0e;
      }
      iVar2 = -1;
    } while (*puVar5 == 4);
  }
  else if (uVar3 == 3) {
    do {
      iVar2 = fdatasync(__fd);
      if (iVar2 != -1) break;
    } while (*puVar5 == 4);
  }
  else {
    if (uVar3 != 4) {
      piVar4[0x19] = -1;
      *puVar5 = 0x16;
      goto LAB_42201d0e;
    }
    do {
      iVar2 = fsync(__fd);
      if (iVar2 != -1) {
        piVar4[0x19] = iVar2;
        goto LAB_42201d0e;
      }
      iVar2 = -1;
    } while (*puVar5 == 4);
  }
  piVar4[0x19] = iVar2;
LAB_42201d0e:
  pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  if (piVar4[0x19] == -1) {
    uVar3 = *puVar5;
  }
  else {
    uVar3 = 0;
  }
  piVar4[0x18] = uVar3;
  FUN_42202cd4(param_1);
  if (*param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("runp->running == allocated","../sysdeps/pthread/aio_misc.c",599,
                  "handle_fildes_io");
  }
  *param_1 = 4;
  FUN_42201bb4(0,param_1);
  if (param_1[3] != 0) {
    FUN_42201af8();
  }
  piVar4 = DAT_422151c4;
  DAT_422151c4 = param_1;
  *param_1 = 0;
  param_1[3] = (int)piVar4;
  do {
    if (DAT_422151b8 == (int *)0x0) {
      if (DAT_422151a4 < 0) {
LAB_42201e88:
        DAT_422151cc = DAT_422151cc + -1;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
        return 0;
      }
      DAT_422151d0 = DAT_422151d0 + 1;
      __gettimeofday(&local_54,0);
      local_4c.__size._4_4_ = local_50 * 1000;
      local_4c.__align = local_54 + DAT_422151a4;
      if (999999999 < (int)local_4c.__size._4_4_) {
        local_4c.__align = local_4c.__align + 1;
        local_4c.__size._4_4_ = local_4c.__size._4_4_ + -1000000000;
      }
      pthread_cond_timedwait
                ((pthread_cond_t *)&DAT_422151d8,(pthread_mutex_t *)&DAT_42215174,
                 (timespec *)&local_4c);
      DAT_422151d0 = DAT_422151d0 + -1;
      if (DAT_422151b8 == (int *)0x0) goto LAB_42201e88;
    }
    param_1 = DAT_422151b8;
    if (*DAT_422151b8 != 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("runp->running == yes","../sysdeps/pthread/aio_misc.c",0x280,"handle_fildes_io")
      ;
    }
    piVar4 = (int *)DAT_422151b8[4];
    *DAT_422151b8 = 3;
    DAT_422151b8 = piVar4;
    if (piVar4 != (int *)0x0) {
      if (DAT_422151d0 < 1) {
        if (DAT_422151cc < DAT_4221518c) {
          pthread_attr_init(&local_4c);
          pthread_attr_setdetachstate(&local_4c,1);
          iVar2 = pthread_create(&local_54,&local_4c,FUN_42201c68 + 1,(void *)0x0);
          if (iVar2 == 0) {
            DAT_422151cc = DAT_422151cc + 1;
          }
        }
      }
      else {
        pthread_cond_signal((pthread_cond_t *)&DAT_422151d8);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215174);
    if (param_1 != (int *)0x0) goto LAB_42201cb0;
LAB_42201d9c:
    pthread_mutex_lock((pthread_mutex_t *)&DAT_42215174);
  } while( true );
}
