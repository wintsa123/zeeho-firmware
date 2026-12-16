// 功能：实现 __sched_cpucount：处理相关业务逻辑；调用 FUN_41e2f784，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__sched_cpucount
// 地址：0x41dfc94c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __sched_cpucount(size_t __setsize,cpu_set_t *__setp)

{
  int iVar1;
  __cpu_mask *p_Var2;
  cpu_set_t *pcVar3;
  int iVar4;

  pcVar3 = (cpu_set_t *)((int)__setp->__bits + (__setsize & 0xfffffffc));
  if (pcVar3 <= __setp) {
    return 0;
  }
  iVar4 = 0;
  do {
    p_Var2 = (__cpu_mask *)((int)__setp + 4);
    if (__setp->__bits[0] != 0) {
      iVar1 = FUN_41e2f784();
      iVar4 = iVar4 + iVar1;
    }
    __setp = (cpu_set_t *)p_Var2;
  } while (p_Var2 < pcVar3);
  return iVar4;
}
