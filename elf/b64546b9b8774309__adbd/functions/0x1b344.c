// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%s::%s():"，并访问全局量 LAB_0001b394，根据条件分支处理。
// 名称：FUN_0001b344
// 地址：0x1b344
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0001b344(int param_1)

{
  FILE *pFVar1;
  char *__from;
  int iVar2;
  uint uVar3;
  size_t __n;
  DIR *__dirp;
  dirent *pdVar4;
  size_t sVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint local_9b8;
  uint local_9b4;
  undefined4 local_9a4;
  __mode_t local_9a0;
  __off_t local_99c;
  __time_t _Stack_998;
  size_t local_994;
  stat local_990;
  char acStack_934 [1028];
  stat local_530 [14];

  __from = malloc(0x10000);
  if (__from != (char *)0x0) {
LAB_0001b394:
    if (DAT_000e6488 << 0x19 < 0) {
      piVar9 = __errno_location();
      iVar2 = *piVar9;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","file_sync_service.c","file_sync_service");
      pFVar1 = stderr;
      *piVar9 = iVar2;
      fwrite("sync: waiting for command\n",1,0x1a,pFVar1);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar9 = iVar2;
    }
    iVar2 = FUN_00016718(param_1,&local_9b8,8);
    uVar10 = local_9b4;
    if (iVar2 != 0) {
      FUN_0001b190(param_1,"command read failure");
      goto LAB_0001b42e;
    }
    if (0x400 < local_9b4) {
      FUN_0001b190(param_1,"invalid namelen");
      goto LAB_0001b42e;
    }
    uVar3 = FUN_00016718(param_1,acStack_934,local_9b4);
    if (uVar3 != 0) {
      FUN_0001b190(param_1,"filename read failure");
      goto LAB_0001b42e;
    }
    acStack_934[uVar10] = '\0';
    local_9b4 = uVar3;
    if (DAT_000e6488 << 0x19 < 0) {
      piVar9 = __errno_location();
      iVar2 = *piVar9;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
      fprintf(stderr,"%s::%s():","file_sync_service.c","file_sync_service");
      pFVar1 = stderr;
      *piVar9 = iVar2;
      fprintf(pFVar1,"sync: \'%s\' \'%s\'\n",(char *)&local_9b8,acStack_934);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
      *piVar9 = iVar2;
    }
    if (local_9b8 == 0x54495551) goto LAB_0001b42e;
    if (local_9b8 < 0x54495551) {
      if (local_9b8 == 0x444e4553) {
        pcVar6 = strrchr(acStack_934,0x2c);
        if (pcVar6 == (char *)0x0) {
LAB_0001b6fa:
          uVar10 = 0x1b6;
          unlink(acStack_934);
        }
        else {
          *pcVar6 = '\0';
          piVar9 = __errno_location();
          *piVar9 = 0;
          uVar7 = strtoul(pcVar6 + 1,(char **)0x0,0);
          if (*piVar9 != 0) goto LAB_0001b6fa;
          unlink(acStack_934);
          if ((uVar7 & 0xf000) == 0xa000) {
            iVar2 = FUN_00016718(param_1,local_530,8);
            if (iVar2 == 0) {
              if ((int)local_530[0].st_dev == 0x41544144) {
                if (local_530[0].st_dev._4_4_ < 0x10001) {
                  iVar2 = FUN_00016718(param_1,__from);
                  if (iVar2 == 0) {
                    iVar2 = symlink(__from,acStack_934);
                    if (iVar2 == 0) {
LAB_0001b866:
                      uVar10 = FUN_00016718(param_1,local_530,8);
                      if (uVar10 == 0) {
                        if ((int)local_530[0].st_dev == 0x454e4f44) {
                          local_530[0].st_dev._0_4_ = 0x59414b4f;
                          local_530[0].st_dev._4_4_ = uVar10;
                          iVar2 = FUN_00016930(param_1,local_530,8);
                          goto joined_r0x0001b936;
                        }
                        FUN_0001b190(param_1,"invalid data message: expected ID_DONE");
                      }
                    }
                    else {
                      if (*piVar9 == 2) {
                        FUN_0001b270(acStack_934);
                        iVar2 = symlink(__from,acStack_934);
                        if (iVar2 == 0) goto LAB_0001b866;
                      }
                      FUN_0001b258(param_1);
                    }
                  }
                }
                else {
                  FUN_0001b190(param_1,"oversize data message");
                }
              }
              else {
                FUN_0001b190(param_1,"invalid data message: expected ID_DATA");
              }
            }
            goto LAB_0001b42e;
          }
          uVar10 = (uVar7 & 0x1ff) >> 3 & 0x38;
          uVar10 = (uVar7 & 0x3f | uVar10) >> 3 | uVar7 & 0x1ff | uVar10;
        }
        do {
          iVar2 = open(acStack_934,0xc1,uVar10);
          if (iVar2 != -1) {
            if (-1 < iVar2) goto LAB_0001b728;
            piVar9 = __errno_location();
            iVar2 = *piVar9;
            break;
          }
          piVar9 = __errno_location();
          iVar2 = *piVar9;
        } while (iVar2 == 4);
        if (iVar2 == 2) {
          FUN_0001b270(acStack_934);
          do {
            iVar2 = open(acStack_934,0xc1,uVar10);
            if (iVar2 != -1) {
              if (-1 < iVar2) goto LAB_0001b728;
              iVar2 = *piVar9;
              break;
            }
            iVar2 = *piVar9;
          } while (iVar2 == 4);
        }
        if (iVar2 == 0x11) {
          do {
            iVar2 = open(acStack_934,1,uVar10);
            if (iVar2 != -1) {
              if (-1 < iVar2) goto LAB_0001b728;
              break;
            }
          } while (*piVar9 == 4);
        }
        iVar2 = FUN_0001b258(param_1);
        if (iVar2 != 0) goto LAB_0001b42e;
        iVar2 = -1;
LAB_0001b728:
        while( true ) {
          uVar3 = FUN_00016718(param_1,local_530,8);
          uVar10 = local_530[0].st_dev._4_4_;
          if (uVar3 != 0) goto LAB_0001b8b0;
          if ((int)local_530[0].st_dev != 0x41544144) break;
          if (0x10000 < local_530[0].st_dev._4_4_) {
            FUN_0001b190(param_1,"oversize data message",local_530[0].st_dev._4_4_);
            goto LAB_0001b8b0;
          }
          iVar8 = FUN_00016718(param_1,__from);
          if (iVar8 != 0) goto LAB_0001b8b0;
          if ((iVar2 != -1) && (iVar8 = FUN_00016930(iVar2,__from,uVar10), iVar8 != 0)) {
            piVar9 = __errno_location();
            iVar8 = *piVar9;
            close(iVar2);
            iVar2 = -1;
            unlink(acStack_934);
            *piVar9 = iVar8;
            iVar8 = FUN_0001b258(param_1);
            if (iVar8 != 0) goto LAB_0001b42e;
          }
        }
        if ((int)local_530[0].st_dev != 0x454e4f44) {
          FUN_0001b190(param_1,"invalid data message");
LAB_0001b8b0:
          if (iVar2 != -1) {
            close(iVar2);
          }
          unlink(acStack_934);
          free(__from);
          goto LAB_0001b434;
        }
        if (iVar2 == -1) goto LAB_0001b394;
        close(iVar2);
        local_990.st_dev._0_4_ = uVar10;
        local_990.st_dev._4_4_ = uVar10;
        utime(acStack_934,(utimbuf *)&local_990);
        local_530[0].st_dev._0_4_ = 0x59414b4f;
        local_530[0].st_dev._4_4_ = uVar3;
        iVar2 = FUN_00016930(param_1,local_530,8);
      }
      else {
        if (local_9b8 != 0x54415453) goto LAB_0001b5b6;
        local_990.st_dev._0_4_ = local_9b8;
        iVar2 = __lxstat(3,acStack_934,local_530);
        if (iVar2 == 0) {
          local_990.st_dev._4_4_ = local_530[0].st_mode;
          local_990._8_4_ = local_530[0].st_size;
          local_990.st_ino = local_530[0].st_mtim.tv_sec;
        }
        else {
          local_990.st_dev._4_4_ = 0;
          local_990._8_4_ = 0;
          local_990.st_ino = 0;
        }
        iVar2 = FUN_00016930(param_1,&local_990,0x10);
      }
    }
    else {
      if (local_9b8 != 0x5453494c) {
        if (local_9b8 == 0x56434552) {
          do {
            iVar8 = open(acStack_934,0);
            if (iVar8 != -1) {
              if (-1 < iVar8) {
                fcntl(iVar8,2,1);
                local_530[0].st_dev._0_4_ = 0x41544144;
                goto LAB_0001b4a0;
              }
              break;
            }
            piVar9 = __errno_location();
          } while (*piVar9 == 4);
          iVar2 = FUN_0001b258(param_1);
          goto joined_r0x0001b936;
        }
LAB_0001b5b6:
        FUN_0001b190(param_1,"unknown command");
        free(__from);
        goto LAB_0001b434;
      }
      __n = strlen(acStack_934);
      memcpy(local_530,acStack_934,__n);
      *(char *)((int)&local_530[0].st_dev + __n) = '/';
      local_9a4 = 0x544e4544;
      __dirp = opendir(acStack_934);
      if (__dirp != (DIR *)0x0) {
        while( true ) {
          pdVar4 = readdir(__dirp);
          pcVar6 = pdVar4->d_name;
          if (pdVar4 == (dirent *)0x0) break;
          sVar5 = strlen(pcVar6);
          if (sVar5 < 0x101) {
            memcpy((char *)((int)&local_530[0].st_dev + __n + 1),pcVar6,sVar5 + 1);
            iVar2 = __lxstat(3,(char *)local_530,&local_990);
            if (iVar2 == 0) {
              local_9a0 = local_990.st_mode;
              local_99c = local_990.st_size;
              _Stack_998 = local_990.st_mtim.tv_sec;
              local_994 = sVar5;
              iVar2 = FUN_00016930(param_1,&local_9a4,0x14);
              if ((iVar2 != 0) || (iVar2 = FUN_00016930(param_1,pcVar6,sVar5), iVar2 != 0))
              goto LAB_0001b42e;
            }
          }
        }
        closedir(__dirp);
      }
      local_9a4 = 0x454e4f44;
      local_9a0 = 0;
      local_99c = 0;
      _Stack_998 = 0;
      local_994 = 0;
      iVar2 = FUN_00016930(param_1,&local_9a4,0x14);
    }
    goto joined_r0x0001b936;
  }
  goto LAB_0001b434;
LAB_0001b4a0:
  do {
    uVar10 = read(iVar8,__from,0x10000);
    if (uVar10 != 0xffffffff) {
      if (0 < (int)uVar10) {
        local_530[0].st_dev._4_4_ = uVar10;
        iVar2 = FUN_00016930(param_1,local_530,8);
        if ((iVar2 != 0) || (iVar2 = FUN_00016930(param_1,__from,uVar10), iVar2 != 0)) {
          close(iVar8);
          goto LAB_0001b42e;
        }
        goto LAB_0001b4a0;
      }
      if (uVar10 == 0) {
        close(iVar8);
        local_530[0].st_dev._0_4_ = 0x454e4f44;
        local_530[0].st_dev._4_4_ = uVar10;
        iVar2 = FUN_00016930(param_1,local_530,8);
        goto joined_r0x0001b936;
      }
    }
    piVar9 = __errno_location();
  } while (*piVar9 == 4);
  iVar2 = FUN_0001b258(param_1);
  close(iVar8);
joined_r0x0001b936:
  if (iVar2 != 0) goto LAB_0001b42e;
  goto LAB_0001b394;
LAB_0001b42e:
  free(__from);
LAB_0001b434:
  if (DAT_000e6488 << 0x19 < 0) {
    piVar9 = __errno_location();
    iVar2 = *piVar9;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","file_sync_service.c","file_sync_service");
    pFVar1 = stderr;
    *piVar9 = iVar2;
    fwrite("sync: done\n",1,0xb,pFVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar9 = iVar2;
    close(param_1);
    return;
  }
  close(param_1);
  return;
}
