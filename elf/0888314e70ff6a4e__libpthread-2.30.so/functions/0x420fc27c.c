// 功能：实现 pthread_kill：处理相关业务逻辑；调用 __getpid、FUN_420ffc30，根据条件分支处理，返回处理结果。
// 名称：pthread_kill
// 地址：0x420fc27c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_kill(pthread_t __threadid,int __signo)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(__threadid + 0x68);
  if (iVar3 < 1) {
    return 3;
  }
  if (__signo - 0x20U < 2) {
    iVar3 = 0x16;
  }
  else {
    uVar1 = __getpid();
    uVar2 = FUN_420ffc30(uVar1,iVar3,__signo);
    if (uVar2 < 0xfffff001) {
      iVar3 = 0;
    }
    else {
      iVar3 = -uVar2;
    }
  }
  return iVar3;
}
