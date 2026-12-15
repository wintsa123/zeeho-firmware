// 功能：实现 gcoOS_AddSignalHandler：执行同步、等待或加解锁操作；调用 sigaction、sigemptyset，操作全局量 LAB_00035a6c_1，根据条件分支处理，返回处理结果。
// 名称：gcoOS_AddSignalHandler
// 地址：0x37774
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_AddSignalHandler(int param_1)

{
  _union_1051 local_128 [35];
  _union_1051 local_9c;
  sigset_t sStack_98;
  undefined4 local_18;

  if (param_1 == 1) {
    sigaction(8,(sigaction *)0x0,(sigaction *)local_128);
    if (local_128[0].sa_handler != (__sighandler_t)&LAB_00035a6c_1) {
      local_9c.sa_handler = (__sighandler_t)&LAB_00035a6c_1;
      local_18 = 0x10000004;
      sigemptyset(&sStack_98);
      sigaction(8,(sigaction *)&local_9c,(sigaction *)0x0);
      return 0;
    }
  }
  return 0;
}
