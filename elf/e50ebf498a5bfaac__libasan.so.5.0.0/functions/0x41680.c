// 功能：实现 signal：执行同步、等待或加解锁操作；调用 FUN_000e4728，操作全局量 DAT_0015af00，根据条件分支处理，返回处理结果。
// 名称：signal
// 地址：0x41680
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

__sighandler_t signal(int __sig,__sighandler_t __handler)

{
  int iVar1;
  __sighandler_t p_Var2;

  iVar1 = FUN_000e4728();
  if (iVar1 == 2) {
    return (__sighandler_t)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0004169c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var2 = (__sighandler_t)(*DAT_0015af00)(__sig,__handler);
  return p_Var2;
}
