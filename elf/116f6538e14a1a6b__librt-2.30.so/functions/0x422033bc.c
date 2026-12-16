// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 sigfillset、pthread_sigmask。
// 名称：FUN_422033bc
// 地址：0x422033bc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_422033bc(int param_1,__sigset_t *param_2)

{
  sigset_t sStack_90;

  sigfillset(&sStack_90);
  pthread_sigmask(param_1,&sStack_90,param_2);
  return;
}
