// 功能：实现 mtx_lock：执行同步、等待或加解锁操作；调用 pthread_mutex_lock，根据条件分支处理，返回处理结果。
// 名称：mtx_lock
// 地址：0x420ffa34
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 mtx_lock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock(param_1);
  if (iVar1 == 0x10) {
    uVar2 = 1;
  }
  else {
    if (0x10 < iVar1) {
      if (iVar1 == 0x6e) {
        uVar2 = 4;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xc) {
        uVar2 = 3;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}
