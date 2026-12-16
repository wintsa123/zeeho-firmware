// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：mcucom_get_ride_info_record
// 地址：0x41852
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_ride_info_record() */

void MCUCOMModule::mcucom_get_ride_info_record(void)

{
  void *in_r0;
  int in_r1;

  memcpy(in_r0,(void *)(in_r1 + 0x270),0x11c8);
  return;
}
