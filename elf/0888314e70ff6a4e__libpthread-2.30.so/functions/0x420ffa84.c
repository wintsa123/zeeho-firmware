// 功能：实现 mtx_trylock：处理相关业务逻辑；调用 pthread_mutex_trylock，根据条件分支处理，返回处理结果。
// 名称：mtx_trylock
// 地址：0x420ffa84
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 mtx_trylock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_trylock(param_1);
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
