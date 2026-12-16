// 功能：调用 free 释放堆内存。
// 名称：FUN_00023120
// 地址：0x23120
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

void FUN_00023120(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void *local_18;
  undefined4 auStack_14 [2];

  local_18 = (void *)0x0;
  auStack_14[0] = 0;
  plist_to_bin(param_3,&local_18,auStack_14);
  usbmuxd_save_pair_record_with_device_id(param_1,param_2,local_18,auStack_14[0]);
  free(local_18);
  return;
}
