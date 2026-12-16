// 功能：实现 __sigpause：处理相关业务逻辑；调用 sigprocmask、sigdelset、sigsuspend，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：__sigpause
// 地址：0x41d977ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __sigpause(int __sig_or_mask,int __is_sig)

{
  int iVar1;
  ulong *puVar2;
  ulong *puVar3;
  sigset_t local_90;
  undefined4 uStack_10;

  if (__is_sig == 0) {
    puVar2 = local_90.__val + 1;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar3;
      local_90.__val[0] = __sig_or_mask;
    } while (puVar3 != &uStack_10);
  }
  else {
    iVar1 = sigprocmask(0,(sigset_t *)0x0,&local_90);
    if ((iVar1 < 0) || (iVar1 = sigdelset(&local_90,__sig_or_mask), iVar1 < 0)) {
      return -1;
    }
  }
  iVar1 = sigsuspend(&local_90);
  return iVar1;
}
