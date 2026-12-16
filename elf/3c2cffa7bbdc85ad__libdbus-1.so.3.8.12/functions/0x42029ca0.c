// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 dbus_threads_init_default、pthread_mutex_lock，操作全局量 DAT_4204949c、DAT_4204941c，根据条件分支处理，返回处理结果。
// 名称：FUN_42029ca0
// 地址：0x42029ca0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42029ca0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_4204949c == DAT_4204941c) || (iVar1 = dbus_threads_init_default(), uVar2 = 0, iVar1 != 0)
     ) {
    pthread_mutex_lock((pthread_mutex_t *)(&DAT_42049468)[param_1]);
    uVar2 = 1;
  }
  return uVar2;
}
