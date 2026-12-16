// 功能：调用 free 释放堆内存。
// 名称：userpref_save_pair_record
// 地址：0x18440
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void userpref_save_pair_record(undefined4 param_1,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = 0;
  plist_to_bin(param_2,&local_10,&uStack_c);
  usbmuxd_save_pair_record(param_1,local_10,uStack_c);
  free(local_10);
  return;
}
