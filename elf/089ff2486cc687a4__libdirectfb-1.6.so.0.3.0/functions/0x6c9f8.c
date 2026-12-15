// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 direct_mutex_lock、direct_stream_peek、direct_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：FUN_0006c9f8
// 地址：0x6c9f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c9f8(int *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (param_2 == 0 || param_4 == 0) {
      return 0x192fa3b1;
    }
    direct_mutex_lock(iVar2 + 0x30);
    uVar1 = direct_stream_peek(*(undefined4 *)(iVar2 + 0x2c),param_2,param_3,param_4,param_5);
    direct_mutex_unlock(iVar2 + 0x30);
  }
  return uVar1;
}
