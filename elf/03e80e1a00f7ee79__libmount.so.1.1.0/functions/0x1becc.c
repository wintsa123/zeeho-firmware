// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sigemptyset、sigfillset、sigdelset、sigprocmask、open64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001c0ba，根据条件分支处理。
// 名称：FUN_0001becc
// 地址：0x1becc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0001becc(undefined4 *param_1)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  __pid_t _Var6;
  uint uVar7;
  char *__to;
  char *__file;
  timespec local_180;
  int local_178 [2];
  int local_170 [2];
  undefined4 local_168 [2];
  undefined8 local_160;
  undefined8 local_158;
  _union_1051 local_148;
  sigset_t sStack_144;
  undefined4 local_c4;
  _union_1051 local_bc [36];

  if (param_1 != (undefined4 *)0x0) {
    bVar1 = *(byte *)(param_1 + 3);
    if ((bVar1 & 1) != 0) {
      return 0;
    }
    __to = (char *)*param_1;
    if ((__to != (char *)0x0) && (__file = (char *)param_1[1], __file != (char *)0x0)) {
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        sigemptyset((sigset_t *)(param_1 + 4));
        sigfillset((sigset_t *)local_bc);
        sigdelset((sigset_t *)local_bc,5);
        sigdelset((sigset_t *)local_bc,0xe);
        sigprocmask(bVar1 & 1,(sigset_t *)local_bc,(sigset_t *)(param_1 + 4));
      }
      iVar3 = open64(__file,0x80041,0x180);
      if (iVar3 < 0) {
        piVar5 = __errno_location();
        iVar3 = *piVar5;
joined_r0x0001c0de:
        if (iVar3 < 1) {
          iVar3 = -1;
        }
        else {
          iVar3 = -iVar3;
        }
LAB_0001c0ba:
        mnt_unlock_file(param_1);
        return iVar3;
      }
      close(iVar3);
      FUN_00019480(local_178);
      local_178[0] = local_178[0] + 0x1e;
      local_180.tv_nsec = 5000000;
      local_180.tv_sec = 0;
      if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
LAB_0001c29c:
        uVar7 = DAT_00058808 & 0x10;
      }
      else {
        do {
          iVar3 = link(__file,__to);
          if (iVar3 == 0) {
            *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
          }
          else if (iVar3 < 0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            if (iVar3 != 0x11) goto joined_r0x0001c0de;
          }
          iVar4 = open64(__to,0x80001);
          iVar3 = local_178[0];
          param_1[2] = iVar4;
          if (iVar4 < 0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            FUN_00019480(local_bc);
            if (iVar3 != 2) goto joined_r0x0001c0de;
            if (local_178[0] <= (int)local_bc[0].sa_handler) {
              iVar3 = -2;
              goto LAB_0001c0ba;
            }
            *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfe;
          }
          else {
            local_160 = 0;
            local_168[0] = 1;
            local_158 = 0;
            if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
              iVar3 = fcntl64(iVar4,0xd,local_168);
              pFVar2 = stderr;
              if (iVar3 != -1) goto LAB_0001c29c;
              if (-1 < (int)(DAT_00058808 << 0x1b)) goto LAB_0001c062;
              _Var6 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
              piVar5 = __errno_location();
              FUN_0001b8c0(param_1,"%s: can\'t F_SETLK lockfile, errno=%d\n",__to,*piVar5);
              uVar7 = DAT_00058808 & 0x10;
              goto LAB_0001c02c;
            }
            FUN_00019480(local_170);
            pFVar2 = stderr;
            if ((int)(DAT_00058808 << 0x1b) < 0) {
              _Var6 = getpid();
              fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
              _Var6 = getpid();
              FUN_0001b8c0(param_1,"(%d) waiting for F_SETLKW (now=%lu, maxtime=%lu, diff=%lu)",
                           _Var6,local_170[0],iVar3,iVar3 - local_170[0]);
            }
            if (iVar3 <= local_170[0]) {
LAB_0001bfd6:
              pFVar2 = stderr;
              if ((int)(DAT_00058808 << 0x1b) < 0) {
                iVar3 = -0x6e;
                _Var6 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
                FUN_0001b8c0(param_1,
                             "%s: can\'t create link: time out (perhaps there is a stale lock file?)"
                             ,__to);
              }
              else {
LAB_0001bfe0:
                iVar3 = -0x6e;
              }
              goto LAB_0001c0ba;
            }
            local_148.sa_handler = (__sighandler_t)&DAT_0001b8bd;
            local_c4 = 0;
            sigfillset(&sStack_144);
            sigaction(0xe,(sigaction *)&local_148,(sigaction *)local_bc);
            alarm(iVar3 - local_170[0]);
            iVar3 = fcntl64(param_1[2],0xe,local_168);
            if (iVar3 == -1) {
              piVar5 = __errno_location();
              iVar3 = *piVar5;
              if (iVar3 == 4) {
                alarm(0);
                sigaction(0xe,(sigaction *)local_bc,(sigaction *)0x0);
                if ((int)(DAT_00058808 << 0x1b) < 0) {
                  iVar3 = 1;
                  goto LAB_0001c21a;
                }
                goto LAB_0001bfe0;
              }
              alarm(0);
              sigaction(0xe,(sigaction *)local_bc,(sigaction *)0x0);
              iVar3 = -iVar3;
              if ((int)(DAT_00058808 << 0x1b) < 0) {
LAB_0001c21a:
                pFVar2 = stderr;
                _Var6 = getpid();
                fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
                _Var6 = getpid();
                FUN_0001b8c0(param_1,"(%d) leaving mnt_wait_setlkw(), rc=%d",_Var6,iVar3);
              }
              if (iVar3 == 1) goto LAB_0001bfd6;
              if (iVar3 < 0) goto LAB_0001c0ba;
            }
            else {
              alarm(0);
              sigaction(0xe,(sigaction *)local_bc,(sigaction *)0x0);
              if ((int)(DAT_00058808 << 0x1b) < 0) {
                iVar3 = 0;
                goto LAB_0001c21a;
              }
            }
            nanosleep(&local_180,(timespec *)0x0);
            close(param_1[2]);
            param_1[2] = 0xffffffff;
          }
        } while (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f));
        uVar7 = DAT_00058808 & 0x10;
      }
LAB_0001c02c:
      pFVar2 = stderr;
      if (uVar7 != 0) {
        _Var6 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var6,"libmount","LOCKS");
        _Var6 = getpid();
        FUN_0001b8c0(param_1,"%s: (%d) successfully locked",__to,_Var6);
      }
LAB_0001c062:
      unlink(__file);
      return 0;
    }
  }
  return -0x16;
}
