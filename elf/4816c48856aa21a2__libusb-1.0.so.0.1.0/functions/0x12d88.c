// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、libusb_ref_device，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012d88
// 地址：0x12d88
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0x18);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 0x14);
  while( true ) {
    if (param_1 + 0x10 == iVar2) {
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    if (*(int *)(iVar2 + 8) == param_2) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  uVar1 = libusb_ref_device();
  pthread_mutex_unlock(__mutex);
  return uVar1;
}
