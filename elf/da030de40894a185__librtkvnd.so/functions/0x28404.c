// 功能：实现 hci_log_firmware_debug_packet_rtk：输出日志或调试信息；调用 time、localtime、gettimeofday、write，根据条件分支处理，读写参数对象字段。
// 名称：hci_log_firmware_debug_packet_rtk
// 地址：0x28404
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void hci_log_firmware_debug_packet_rtk(int param_1,int param_2)

{
  tm *ptVar1;
  time_t local_30;
  timeval tStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;

  local_30 = time((time_t *)0x0);
  ptVar1 = localtime(&local_30);
  if (ptVar1 != (tm *)0x0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
    local_1c = (undefined1)((uint)(tStack_2c.tv_usec / 1000) >> 8);
    local_20 = CONCAT13((char)(tStack_2c.tv_usec / 1000),
                        CONCAT12((char)ptVar1->tm_sec,
                                 CONCAT11((char)ptVar1->tm_min,(char)ptVar1->tm_hour)));
    local_24 = CONCAT22(CONCAT11((char)ptVar1->tm_mday,(char)ptVar1->tm_mon + '\x01'),
                        (short)ptVar1->tm_year);
    write(param_1,&local_24,9);
    write(param_1,(void *)(*(ushort *)(param_2 + 4) + 0xc + param_2),
          (uint)(ushort)(*(byte *)(param_2 + 9) - 2));
  }
  return;
}
