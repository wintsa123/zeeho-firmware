// 功能：实现 _halmac_mutex_lock：执行同步、等待或加解锁操作；调用 mutex_lock_interruptible，返回处理结果。
// 名称：_halmac_mutex_lock
// 地址：0xb6e60
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _halmac_mutex_lock(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = mutex_lock_interruptible(param_2);
  return iVar1 == 0;
}
