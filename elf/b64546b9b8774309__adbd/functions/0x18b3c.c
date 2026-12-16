// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、pthread_mutex_lock、fprintf、s、LS，使用字符串 "%s::%s():"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00018b3c
// 地址：0x18b3c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00018b3c(int param_1,uint param_2,int param_3)

{
  FILE *pFVar1;
  ssize_t param2;
  int iVar2;
  int *piVar3;
  int param3;
  void *pvVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int *piVar8;
  void *__buf;
  int local_2c;

  if (DAT_000e6488 << 0x1e < 0) {
    piVar8 = __errno_location();
    iVar7 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
    *piVar8 = iVar7;
    fprintf(stderr,"LS(%d): event_func(fd=%d(==%d), ev=%04x)\n",*(int *)(param_3 + 8),
            *(int *)(param_3 + 0x34),param_1,param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar8 = iVar7;
  }
  if ((param_2 & 2) != 0) {
    piVar8 = *(int **)(param_3 + 0x38);
    while (piVar8 != (int *)0x0) {
      sVar6 = piVar8[1];
      while (sVar6 != 0) {
        pvVar4 = (void *)piVar8[2];
        while (param2 = write(param_1,pvVar4,sVar6), param2 == -1) {
          piVar3 = __errno_location();
          if (*piVar3 != 4) {
            if (*piVar3 == 0xb) {
              return;
            }
            goto LAB_00018bb6;
          }
        }
        if (param2 < 1) {
          if (param2 == 0) {
LAB_00018bb6:
            if (DAT_000e6488 << 0x1e < 0) {
              piVar8 = __errno_location();
              iVar7 = *piVar8;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
              fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
              pFVar1 = stderr;
              *piVar8 = iVar7;
              fprintf(pFVar1," closing after write because r=%d and errno is %d\n",param2,iVar7);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
              *piVar8 = iVar7;
            }
            goto LAB_00018bc0;
          }
          piVar3 = __errno_location();
          if (*piVar3 == 0xb) {
            return;
          }
          if (*piVar3 != 4) goto LAB_00018bb6;
          sVar6 = piVar8[1];
        }
        else {
          sVar6 = piVar8[1] - param2;
          piVar8[2] = piVar8[2] + param2;
          piVar8[1] = sVar6;
        }
      }
      iVar7 = *piVar8;
      *(int *)(param_3 + 0x38) = iVar7;
      if (iVar7 == 0) {
        *(undefined4 *)(param_3 + 0x3c) = 0;
      }
      free(piVar8);
      piVar8 = *(int **)(param_3 + 0x38);
    }
    if (*(int *)(param_3 + 0xc) != 0) {
      if (DAT_000e6488 << 0x1e < 0) {
        piVar8 = __errno_location();
        iVar7 = *piVar8;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
        pFVar1 = stderr;
        *piVar8 = iVar7;
        fwrite(" closing because \'closing\' is set after write\n",1,0x2e,pFVar1);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar8 = iVar7;
      }
LAB_00018bc0:
                    /* WARNING: Could not recover jumptable at 0x00018bca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_3 + 0x48))(param_3);
      return;
    }
    FUN_00014b68(param_3 + 0x18,2);
    (**(code **)(*(int *)(param_3 + 0x14) + 0x44))();
  }
  if ((param_2 & 1) != 0) {
    pvVar4 = (void *)FUN_00012ba0();
    sVar6 = 0x1000;
    __buf = (void *)((int)pvVar4 + 0x24);
LAB_00018cfe:
    iVar7 = read(param_1,__buf,sVar6);
    if (iVar7 == -1) {
      piVar8 = __errno_location();
      local_2c = *piVar8;
      if (local_2c == 4) goto LAB_00018cfe;
      if (DAT_000e6488 << 0x1e < 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
        *piVar8 = local_2c;
        iVar2 = *(int *)(param_3 + 8);
        param3 = *(int *)(param_3 + 0x34);
        iVar5 = local_2c;
        goto LAB_00018e88;
      }
      if (local_2c == 0xb) goto LAB_00018d28;
    }
    else {
      if (DAT_000e6488 << 0x1e < 0) {
        piVar8 = __errno_location();
        local_2c = *piVar8;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
        fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
        *piVar8 = local_2c;
        iVar2 = *(int *)(param_3 + 8);
        param3 = *(int *)(param_3 + 0x34);
        iVar5 = local_2c;
        if (-1 < iVar7) {
          iVar5 = 0;
        }
LAB_00018e88:
        fprintf(stderr,"LS(%d): post adb_read(fd=%d,...) r=%d (errno=%d) avail=%d\n",iVar2,param3,
                iVar7,iVar5,sVar6);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
        *piVar8 = local_2c;
      }
      if (0 < iVar7) {
        sVar6 = sVar6 - iVar7;
        __buf = (void *)((int)__buf + iVar7);
        if (sVar6 == 0) goto LAB_00018d28;
        goto LAB_00018cfe;
      }
      if (iVar7 != 0) {
        piVar8 = __errno_location();
        if (*piVar8 == 0xb) goto LAB_00018d28;
        if (*piVar8 != 4) goto LAB_00018be0;
        goto LAB_00018cfe;
      }
    }
LAB_00018be0:
    iVar5 = 1;
    goto LAB_00018be2;
  }
  goto LAB_00018c38;
LAB_00018d28:
  iVar5 = 0;
LAB_00018be2:
  if (DAT_000e6488 << 0x1e < 0) {
    piVar8 = __errno_location();
    iVar2 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
    *piVar8 = iVar2;
    fprintf(stderr,"LS(%d): fd=%d post avail loop. r=%d is_eof=%d forced_eof=%d\n",
            *(int *)(param_3 + 8),*(int *)(param_3 + 0x34),iVar7,iVar5,*(int *)(param_3 + 0x24));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar8 = iVar2;
  }
  if ((sVar6 == 0x1000) || (iVar2 = *(int *)(param_3 + 0x14), iVar2 == 0)) {
    free(pvVar4);
    if (*(int *)(param_3 + 0x24) == 0 || iVar7 != 0) goto LAB_00018c26;
LAB_00018f24:
    iVar7 = 0;
  }
  else {
    *(size_t *)((int)pvVar4 + 4) = 0x1000 - sVar6;
    iVar7 = (**(code **)(iVar2 + 0x40))();
    if (DAT_000e6488 << 0x1e < 0) {
      piVar8 = __errno_location();
      iVar2 = *piVar8;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
      *piVar8 = iVar2;
      fprintf(stderr,"LS(%d): fd=%d post peer->enqueue(). r=%d\n",*(int *)(param_3 + 8),
              *(int *)(param_3 + 0x34),iVar7);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar8 = iVar2;
    }
    if (iVar7 < 0) {
      return;
    }
    if (iVar7 == 0) {
      iVar7 = 0;
      if (*(int *)(param_3 + 0x24) != 0) goto LAB_00018f24;
    }
    else {
      FUN_00014b68(param_3 + 0x18,1);
    }
LAB_00018c26:
    if (iVar5 == 0) goto LAB_00018c38;
  }
  if (DAT_000e6488 << 0x1e < 0) {
    piVar8 = __errno_location();
    iVar2 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
    *piVar8 = iVar2;
    fprintf(stderr," closing because is_eof=%d r=%d s->fde.force_eof=%d\n",iVar5,iVar7,
            *(int *)(param_3 + 0x24));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar8 = iVar2;
  }
  (**(code **)(param_3 + 0x48))(param_3);
LAB_00018c38:
  if (((param_2 & 4) != 0) && (DAT_000e6488 << 0x1e < 0)) {
    piVar8 = __errno_location();
    iVar7 = *piVar8;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","sockets.c","local_socket_event_func");
    *piVar8 = iVar7;
    fprintf(stderr,"LS(%d): FDE_ERROR (fd=%d)\n",*(int *)(param_3 + 8),*(int *)(param_3 + 0x34));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar8 = iVar7;
  }
  return;
}
