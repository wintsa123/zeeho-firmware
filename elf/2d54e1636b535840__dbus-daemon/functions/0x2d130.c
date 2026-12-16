// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0002d0e0、pthread_mutex_lock，操作全局量 DAT_00059830、DAT_00059360，根据条件分支处理，返回处理结果。
// 名称：FUN_0002d130
// 地址：0x2d130
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d130(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_00059830 == DAT_00059360) || (iVar1 = FUN_0002d0e0(), uVar2 = 0, iVar1 != 0)) {
    pthread_mutex_lock((pthread_mutex_t *)(&DAT_000597fc)[param_1]);
    uVar2 = 1;
  }
  return uVar2;
}
