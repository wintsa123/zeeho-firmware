// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pipe、close、__errno_location、getgid、setgid，操作全局量 LAB_0003285a、LAB_00032874，根据条件分支处理，包含循环遍历。
// 名称：FUN_000326c0
// 地址：0x326c0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void * FUN_000326c0(char *param_1)

{
  size_t sVar1;
  size_t __pid;
  int *piVar2;
  int iVar3;
  void *__s;
  int iVar4;
  __gid_t __gid;
  ssize_t sVar5;
  __uid_t __uid;
  char *pcVar6;
  int iVar7;
  void *pvVar8;
  char *__s_00;
  int iVar9;
  size_t sVar10;
  void *pvVar11;
  size_t *psVar12;
  int local_48;
  size_t local_3c;
  int local_38;
  int local_34;
  timespec local_30;

  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (sVar1 = pipe(&local_38), sVar1 != 0)) {
    return (void *)0x0;
  }
  __pid = fork();
  if (__pid == 0xffffffff) {
    close(local_38);
    close(local_34);
    return (void *)0x0;
  }
  if (__pid == 0) {
    close(local_38);
    local_38 = -1;
    piVar2 = __errno_location();
    *piVar2 = 0;
    __gid = getgid();
    iVar7 = setgid(__gid);
    if (-1 < iVar7) {
      __uid = getuid();
      iVar7 = setuid(__uid);
      if (-1 < iVar7) {
        local_30.tv_sec = __pid;
        __s_00 = realpath(param_1,(char *)0x0);
        if (__s_00 != (char *)0x0) {
          iVar7 = FUN_000324ac(__s_00,&local_30);
          if (iVar7 != 0) {
            pcVar6 = (char *)FUN_000325bc(local_30.tv_sec);
            if (pcVar6 != (char *)0x0) {
              free(__s_00);
              __s_00 = pcVar6;
            }
          }
          local_3c = strlen(__s_00);
          goto LAB_0003285a;
        }
      }
    }
    local_3c = 0xffffffea;
    __s_00 = (char *)0x0;
    if (*piVar2 != 0) {
      local_3c = -*piVar2;
      __s_00 = (char *)0x0;
    }
LAB_0003285a:
    iVar7 = local_34;
    psVar12 = &local_3c;
    sVar1 = 4;
LAB_00032874:
    *piVar2 = 0;
    sVar5 = write(iVar7,psVar12,sVar1);
    iVar9 = *piVar2;
    if (sVar5 < 1) {
      if (iVar9 != 4 && iVar9 != 0xb) goto LAB_000328c8;
    }
    else {
      sVar1 = sVar1 - sVar5;
      if (sVar1 == 0) {
        if (iVar9 == 0xb) {
          local_30.tv_nsec = 250000000;
          local_30.tv_sec = sVar1;
          nanosleep(&local_30,(timespec *)0x0);
        }
LAB_000328c8:
        if ((__s_00 == (char *)0x0) || (local_3c == 0)) {
LAB_00032938:
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        sVar1 = local_3c;
        do {
          *piVar2 = 0;
          sVar5 = write(local_34,__s_00,sVar1);
          iVar7 = *piVar2;
          if (sVar5 < 1) {
            if (iVar7 != 4 && iVar7 != 0xb) goto LAB_00032938;
          }
          else {
            sVar1 = sVar1 - sVar5;
            if (sVar1 == 0) {
              if (iVar7 == 0xb) {
                local_30.tv_nsec = 250000000;
                local_30.tv_sec = sVar1;
                nanosleep(&local_30,(timespec *)0x0);
              }
              goto LAB_00032938;
            }
            __s_00 = __s_00 + sVar5;
          }
          if (iVar7 == 0xb) {
            local_30.tv_sec = 0;
            local_30.tv_nsec = 250000000;
            nanosleep(&local_30,(timespec *)0x0);
          }
        } while( true );
      }
      psVar12 = (size_t *)((int)psVar12 + sVar5);
    }
    if (iVar9 == 0xb) {
      local_30.tv_sec = 0;
      local_30.tv_nsec = 250000000;
      nanosleep(&local_30,(timespec *)0x0);
    }
    goto LAB_00032874;
  }
  close(local_34);
  local_34 = 0xffffffff;
  local_3c = sVar1;
  piVar2 = __errno_location();
  iVar4 = local_38;
  psVar12 = &local_3c;
  sVar1 = 4;
  iVar7 = 0;
  iVar9 = 0;
  while( true ) {
    iVar3 = read(iVar4,psVar12,sVar1);
    while (0 < iVar3) {
      sVar1 = sVar1 - iVar3;
      psVar12 = (size_t *)((int)psVar12 + iVar3);
      iVar9 = iVar9 + iVar3;
      if (sVar1 == 0) goto LAB_00032764;
      iVar7 = 0;
      iVar3 = read(iVar4,psVar12,sVar1);
    }
    if (((iVar3 == 0) || (*piVar2 != 4 && *piVar2 != 0xb)) || (4 < iVar7)) break;
    iVar7 = iVar7 + 1;
    local_30.tv_sec = 0;
    local_30.tv_nsec = 250000000;
    nanosleep(&local_30,(timespec *)0x0);
  }
  if (iVar9 != 0) {
LAB_00032764:
    if (iVar9 == 4) {
      if ((int)local_3c < 0) {
        pvVar11 = (void *)-local_3c;
        pvVar8 = (void *)0x0;
LAB_000329aa:
        __s = (void *)0x0;
        free(pvVar8);
      }
      else {
        __s = malloc(local_3c + 1);
        iVar7 = local_38;
        sVar1 = local_3c;
        pvVar8 = __s;
        if (__s == (void *)0x0) {
          pvVar11 = (void *)0xc;
          goto LAB_000329aa;
        }
        memset(__s,0,local_3c);
        sVar10 = 0;
        iVar9 = iVar7;
        if (sVar1 == 0) {
LAB_00032808:
          *(undefined1 *)((int)__s + sVar10) = 0;
          local_38 = iVar9;
          pvVar11 = (void *)0x0;
          goto LAB_0003295a;
        }
        sVar10 = 0;
        local_48 = 0;
        pvVar11 = __s;
        while( true ) {
          iVar4 = read(iVar7,pvVar11,sVar1);
          iVar9 = local_38;
          while (local_38 = iVar9, 0 < iVar4) {
            sVar1 = sVar1 - iVar4;
            pvVar11 = (void *)((int)pvVar11 + iVar4);
            sVar10 = sVar10 + iVar4;
            if (sVar1 == 0) goto LAB_000327fc;
            local_48 = 0;
            iVar4 = read(iVar7,pvVar11,sVar1);
            iVar9 = local_38;
          }
          if (((iVar4 == 0) || (*piVar2 != 4 && *piVar2 != 0xb)) || (4 < local_48)) break;
          local_48 = local_48 + 1;
          local_30.tv_sec = 0;
          local_30.tv_nsec = 250000000;
          nanosleep(&local_30,(timespec *)0x0);
        }
        if (sVar10 == 0) {
          sVar10 = 0xffffffff;
        }
LAB_000327fc:
        if (local_3c == sVar10) goto LAB_00032808;
        pvVar11 = (void *)*piVar2;
        if (pvVar11 != (void *)0x0) goto LAB_000329aa;
      }
      goto LAB_0003295a;
    }
  }
  __s = (void *)0x0;
  pvVar11 = __s;
LAB_0003295a:
  close(local_38);
  waitpid(__pid,(int *)0x0,0);
  *piVar2 = (int)pvVar11;
  return __s;
}
