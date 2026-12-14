// 功能：实现 pthread_sigqueue：处理相关业务逻辑；调用 getpid、memset、getuid、FUN_420ffc30，根据条件分支处理，返回处理结果。
// 名称：pthread_sigqueue
// 地址：0x420fc2b4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_sigqueue(pthread_t __threadid,int __signo,sigval __value)

{
  __pid_t _Var1;
  uint uVar2;
  int iVar3;
  int local_98;
  undefined1 auStack_94 [4];
  undefined4 local_90;
  __pid_t local_8c;
  __uid_t local_88;
  sigval local_84;

  iVar3 = *(int *)(__threadid + 0x68);
  if (iVar3 < 1) {
    return 3;
  }
  if (__signo - 0x20U < 2) {
    iVar3 = 0x16;
  }
  else {
    _Var1 = getpid();
    memset(auStack_94,0,0x7c);
    local_90 = 0xffffffff;
    local_98 = __signo;
    local_8c = _Var1;
    local_88 = getuid();
    local_84.sival_int = __value.sival_int;
    uVar2 = FUN_420ffc30(_Var1,iVar3,__signo,&local_98);
    if (uVar2 < 0xfffff001) {
      iVar3 = 0;
    }
    else {
      iVar3 = -uVar2;
    }
  }
  return iVar3;
}
