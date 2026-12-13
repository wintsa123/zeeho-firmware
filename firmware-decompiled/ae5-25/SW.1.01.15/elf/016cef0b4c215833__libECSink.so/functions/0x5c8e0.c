// 功能：功能未能确认；可见调用方 std::mutex::unlock。
// 名称：FUN_0005c8e0
// 地址：0x5c8e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

int FUN_0005c8e0(pthread_mutex_t *param_1)

{
  int iVar1;

  iVar1 = FUN_0005c378();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = pthread_mutex_unlock(param_1);
  }
  return iVar1;
}
