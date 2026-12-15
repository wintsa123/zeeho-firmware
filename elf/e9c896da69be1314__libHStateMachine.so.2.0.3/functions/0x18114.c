// 功能：通过过程链接表转发对 sem_init 的调用。
// 名称：sem_init
// 地址：0x18114
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;

  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}
