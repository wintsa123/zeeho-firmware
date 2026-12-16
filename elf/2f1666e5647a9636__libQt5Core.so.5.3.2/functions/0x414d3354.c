// 功能：通过过程链接表转发对 shmat 的调用。
// 名称：shmat
// 地址：0x414d3354
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * shmat(int __shmid,void *__shmaddr,int __shmflg)

{
  void *pvVar1;

  pvVar1 = shmat(__shmid,__shmaddr,__shmflg);
  return pvVar1;
}
