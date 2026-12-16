// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00018a54、FUN_00017cdc、FUN_0001507c、FUN_000137a8、FUN_00012b4c，使用字符串 "<3>init: service \'%s\' requires console "，并访问全局量 DAT_0002d640，根据条件分支处理。
// 名称：FUN_00012c1c
// 地址：0x12c1c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00012c1c(int param_1,char *param_2)

{
  int iVar1;
  __pid_t _Var2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int local_1bc;
  int local_1b8;
  char *local_1b4;
  char acStack_1b0 [32];
  undefined1 auStack_190 [108];
  sched_param local_124 [66];

  uVar5 = *(uint *)(param_1 + 0x10);
  uVar7 = uVar5 & 0xfffffcb6;
  *(uint *)(param_1 + 0x10) = uVar7;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((int)(uVar5 << 0x1d) < 0) {
    return;
  }
  if (((int)(uVar7 << 0x1b) < 0) && (DAT_0002d640 == 0)) {
    uVar6 = *(undefined4 *)(param_1 + 8);
    pcVar3 = "<3>init: service \'%s\' requires console\n";
  }
  else {
    iVar1 = FUN_00018a54(*(undefined4 *)(param_1 + 0xb8),auStack_190);
    if (iVar1 != 0) {
      FUN_00017cdc(3,"<3>init: cannot find \'%s\', disabling \'%s\'\n",
                   *(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 8));
      goto LAB_00012c76;
    }
    if ((*(int *)(param_1 + 0x10) << 0x1e < 0) || (param_2 == (char *)0x0)) {
      FUN_00017cdc(5,"<5>init: starting \'%s\'\n",*(undefined4 *)(param_1 + 8));
      _Var2 = fork();
      if (_Var2 != 0) {
        if (_Var2 < 0) {
          FUN_00017cdc(3,"<3>init: failed to start \'%s\'\n",*(undefined4 *)(param_1 + 8));
          *(undefined4 *)(param_1 + 0x14) = 0;
          return;
        }
        uVar6 = FUN_0001507c();
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
        *(__pid_t *)(param_1 + 0x14) = _Var2;
        *(undefined4 *)(param_1 + 0x18) = uVar6;
        iVar1 = FUN_000137a8();
        if (iVar1 == 0) {
          return;
        }
        FUN_00012b4c(*(undefined4 *)(param_1 + 8),"running");
        return;
      }
      local_1bc = -1;
      umask(0x3f);
      iVar1 = FUN_000137a8();
      if (iVar1 != 0) {
        FUN_00013740(&local_1bc,&local_1b8);
        local_1bc = dup(local_1bc);
        sprintf(acStack_1b0,"%d,%d",local_1bc,local_1b8);
        FUN_00012bac("ANDROID_PROPERTY_WORKSPACE",acStack_1b0);
      }
      for (piVar8 = *(int **)(param_1 + 0x68); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        FUN_00012bac(piVar8[1],piVar8[2]);
      }
      if ((int)(uVar7 << 0x1b) < 0) {
        setsid();
        iVar1 = open64(s__dev_console_0002c23c,2);
        if ((-1 < iVar1) || (iVar1 = open64("/dev/null",2), -1 < iVar1)) {
          ioctl(iVar1,0x540e,0);
LAB_00012d2a:
          dup2(iVar1,0);
          dup2(iVar1,1);
          dup2(iVar1,2);
          close(iVar1);
        }
      }
      else {
        iVar1 = open64("/dev/null",2);
        if (-1 < iVar1) goto LAB_00012d2a;
      }
      if ((*(int *)(param_1 + 0x10) << 0x15 < 0) && (iVar1 = open64("/dev/log_main",2), -1 < iVar1))
      {
        dup2(iVar1,2);
        close(iVar1);
      }
      _Var2 = getpid();
      setpgid(0,_Var2);
      if ((*(__gid_t *)(param_1 + 0x28) == 0) ||
         (iVar1 = setgid(*(__gid_t *)(param_1 + 0x28)), iVar1 == 0)) {
        if ((*(size_t *)(param_1 + 0x5c) == 0) ||
           (iVar1 = setgroups(*(size_t *)(param_1 + 0x5c),(__gid_t *)(param_1 + 0x2c)), iVar1 == 0))
        {
          if ((*(__uid_t *)(param_1 + 0x24) == 0) ||
             (iVar1 = setuid(*(__uid_t *)(param_1 + 0x24)), iVar1 == 0)) {
            if ((*(int *)(param_1 + 0x6c) != -1) && (*(int *)(param_1 + 0x70) != -1)) {
              local_124[0].__sched_priority = *(int *)(param_1 + 0x70);
              _Var2 = getpid();
              sched_setscheduler(_Var2,*(int *)(param_1 + 0x6c),local_124);
            }
            if (param_2 == (char *)0x0) {
              iVar1 = execve(*(char **)(param_1 + 0xb8),(char **)(param_1 + 0xb8),
                             (char **)&DAT_0002d514);
              if (iVar1 < 0) {
                piVar8 = __errno_location();
                uVar6 = *(undefined4 *)(param_1 + 0xb8);
                pcVar3 = strerror(*piVar8);
LAB_00012e5c:
                FUN_00017cdc(3,"<3>init: cannot execve(\'%s\'): %s\n",uVar6,pcVar3);
              }
            }
            else {
              iVar1 = *(int *)(param_1 + 0xb4);
              local_1b4 = strdup(param_2);
              memcpy(local_124,(char **)(param_1 + 0xb8),iVar1 << 2);
              do {
                pcVar3 = strsep(&local_1b4," ");
                if (pcVar3 == (char *)0x0) break;
                local_124[iVar1].__sched_priority = (int)pcVar3;
                iVar1 = iVar1 + 1;
              } while (iVar1 != 0x40);
              pcVar3 = *(char **)(param_1 + 0xb8);
              local_124[iVar1].__sched_priority = 0;
              iVar1 = execve(pcVar3,(char **)local_124,(char **)&DAT_0002d514);
              if (iVar1 < 0) {
                piVar8 = __errno_location();
                uVar6 = *(undefined4 *)(param_1 + 0xb8);
                pcVar3 = strerror(*piVar8);
                goto LAB_00012e5c;
              }
            }
            if (0 < local_1bc) {
              close(local_1bc);
            }
            goto LAB_00012d9a;
          }
          if (0 < local_1bc) {
            close(local_1bc);
          }
          piVar8 = __errno_location();
          pcVar3 = strerror(*piVar8);
          pcVar4 = "<3>init: setuid failed: %s\n";
        }
        else {
          if (0 < local_1bc) {
            close(local_1bc);
          }
          piVar8 = __errno_location();
          pcVar3 = strerror(*piVar8);
          pcVar4 = "<3>init: setgroups failed: %s\n";
        }
      }
      else {
        if (0 < local_1bc) {
          close(local_1bc);
        }
        piVar8 = __errno_location();
        pcVar3 = strerror(*piVar8);
        pcVar4 = "<3>init: setgid failed: %s\n";
      }
      FUN_00017cdc(3,pcVar4,pcVar3);
LAB_00012d9a:
                    /* WARNING: Subroutine does not return */
      _exit(0x7f);
    }
    uVar6 = *(undefined4 *)(param_1 + 0xb8);
    pcVar3 = "<3>init: service \'%s\' must be one-shot to use dynamic args, disabling\n";
  }
  FUN_00017cdc(3,pcVar3,uVar6);
LAB_00012c76:
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  return;
}
