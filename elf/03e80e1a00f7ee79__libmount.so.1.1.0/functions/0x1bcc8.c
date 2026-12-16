// 功能：实现 mnt_unlock_file：执行同步、等待或加解锁操作；调用 getpid、fprintf、FUN_0001b8c0、close、unlink，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_unlock_file
// 地址：0x1bcc8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_unlock_file(undefined4 *param_1)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  __pid_t _Var4;
  char *pcVar5;
  stat64 local_e8;
  stat64 local_80;

  pFVar2 = stderr;
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  if (DAT_00058808 << 0x1b < 0) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
    _Var4 = getpid();
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
      pcVar5 = "unlocking";
    }
    else {
      pcVar5 = "cleaning";
    }
    FUN_0001b8c0(param_1,"(%d) %s",_Var4,pcVar5);
  }
  pFVar2 = stderr;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1d) < 0) {
    iVar3 = param_1[2];
    if (-1 < iVar3) {
      if (DAT_00058808 << 0x1b < 0) {
        _Var4 = getpid();
        fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
        FUN_0001b8c0(param_1,"%s: unflocking",*param_1);
        iVar3 = param_1[2];
      }
      close(iVar3);
    }
    goto LAB_0001bcf6;
  }
  if (((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) || ((char *)*param_1 == (char *)0x0)) {
LAB_0001bd3c:
    if ((char *)param_1[1] != (char *)0x0) {
      unlink((char *)param_1[1]);
    }
  }
  else if (param_1[1] != 0) {
    iVar3 = __xstat64(3,(char *)*param_1,&local_e8);
    if ((((iVar3 == 0) && (iVar3 = __xstat64(3,(char *)param_1[1],&local_80), iVar3 == 0)) &&
        (local_e8.st_dev._4_4_ == local_80.st_dev._4_4_ &&
         (int)local_e8.st_dev == (int)local_80.st_dev)) &&
       (local_e8.st_ino._4_4_ == local_80.st_ino._4_4_ &&
        (int)local_e8.st_ino == (int)local_80.st_ino)) {
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
    }
    goto LAB_0001bd3c;
  }
  if ((int)param_1[2] < 0) {
    bVar1 = *(byte *)(param_1 + 3);
  }
  else {
    close(param_1[2]);
    bVar1 = *(byte *)(param_1 + 3);
  }
  if ((((int)((uint)bVar1 << 0x1f) < 0) && ((char *)*param_1 != (char *)0x0)) &&
     (unlink((char *)*param_1), pFVar2 = stderr, DAT_00058808 << 0x1b < 0)) {
    _Var4 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
    FUN_0001b8c0(param_1,"unlink %s",*param_1);
  }
LAB_0001bcf6:
  bVar1 = *(byte *)(param_1 + 3);
  param_1[2] = 0xffffffff;
  *(char *)(param_1 + 3) = (char)(bVar1 & 0xfffffffe);
  pFVar2 = stderr;
  if ((int)((bVar1 & 0xfffffffe) << 0x1e) < 0) {
    if (DAT_00058808 << 0x1b < 0) {
      _Var4 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_0001b8c0(param_1,"restoring sigmask");
    }
    sigprocmask(2,(sigset_t *)(param_1 + 4),(sigset_t *)0x0);
  }
  return;
}
