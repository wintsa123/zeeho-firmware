// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_mutex_trylock、__errno_location、errno2result、nanosleep、direct_stream_wait，操作全局量 LAB_0006cba2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006cb10
// 地址：0x6cb10
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cb10(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_38;
  int local_34;
  timespec local_30;
  timespec tStack_28;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    uVar3 = 0x192fa3ac;
  }
  else {
    local_34 = param_4 * 1000;
    iVar4 = iVar5 + 0x30;
    local_38 = param_3;
    while (iVar1 = direct_mutex_trylock(iVar4), iVar1 != 0) {
      while( true ) {
        piVar2 = __errno_location();
        if (*piVar2 != 0x10) {
          uVar3 = errno2result(*piVar2);
          return uVar3;
        }
        local_30.tv_sec = 0;
        local_30.tv_nsec = 10000;
        nanosleep(&local_30,&tStack_28);
        local_34 = local_34 - ((local_30.tv_nsec - tStack_28.tv_nsec) + 500) / 1000;
        if (-1 < local_34) break;
        local_34 = local_34 + 999999;
        if (local_38 < 1) {
          return 0x192fa3ba;
        }
        local_38 = local_38 + -1;
        iVar1 = direct_mutex_trylock(iVar4);
        if (iVar1 == 0) goto LAB_0006cba2;
      }
    }
LAB_0006cba2:
    uVar3 = direct_stream_wait(*(undefined4 *)(iVar5 + 0x2c),param_2,&local_38);
    direct_mutex_unlock(iVar4);
  }
  return uVar3;
}
