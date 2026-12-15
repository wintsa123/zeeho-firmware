// 功能：释放互斥锁（pthread_mutex_unlock）。
// 名称：MFiLogStop
// 地址：0x151e8
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void MFiLogStop(void)

{
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00027194);
  return;
}
