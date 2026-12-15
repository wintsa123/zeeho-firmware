// 功能：实现 mnt_lock_file：执行同步、等待或加解锁操作；调用 getpid、fprintf、FUN_0001b8c0、sigemptyset、sigfillset，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_lock_file
// 地址：0x1c314
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_lock_file(undefined4 *param_1)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  __pid_t param2;
  uint uVar3;
  char *__file;
  sigset_t sStack_98;

  param0 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -0x16;
  }
  else {
    uVar3 = (uint)*(byte *)(param_1 + 3);
    if ((int)(uVar3 << 0x1d) < 0) {
      __file = (char *)*param_1;
      if (DAT_00058808 << 0x1b < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
        FUN_0001b8c0(param_1,"%s: locking",__file);
        uVar3 = (uint)*(byte *)(param_1 + 3);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        sigemptyset((sigset_t *)(param_1 + 4));
        sigfillset(&sStack_98);
        sigprocmask(0,&sStack_98,(sigset_t *)(param_1 + 4));
      }
      iVar1 = open64(__file,0x80040,0x1a4);
      param_1[2] = iVar1;
      if (((iVar1 < 0) || (iVar1 = __fxstat64(3,iVar1,(stat64 *)&sStack_98), iVar1 < 0)) ||
         (((sStack_98.__val[4] & 0x1a4) != 0x1a4 && (iVar1 = fchmod(param_1[2],0x1a4), iVar1 < 0))))
      {
        piVar2 = __errno_location();
        iVar1 = -*piVar2;
        if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1e)) {
          return iVar1;
        }
      }
      else {
        do {
          iVar1 = flock(param_1[2],2);
          if (-1 < iVar1) {
            *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
            return 0;
          }
          piVar2 = __errno_location();
          iVar1 = *piVar2;
        } while (iVar1 == 4 || iVar1 == 0xb);
        iVar1 = -iVar1;
        close(param_1[2]);
        param_1[2] = 0xffffffff;
        if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1e)) {
          return iVar1;
        }
      }
      sigprocmask(2,(sigset_t *)(param_1 + 4),(sigset_t *)0x0);
      return iVar1;
    }
    iVar1 = FUN_0001becc();
  }
  return iVar1;
}
