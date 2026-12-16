// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：CsrUartDrvGetRxAvailable
// 地址：0x28258
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int CsrUartDrvGetRxAvailable(void)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_001336a0);
  iVar1 = DAT_00135ec0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_001336a0);
  return 9000 - iVar1;
}
