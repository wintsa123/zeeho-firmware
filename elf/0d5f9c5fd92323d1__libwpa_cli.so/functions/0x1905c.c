// 功能：实现 wpa_debug_print_timestamp：输出日志或调试信息；调用 os_get_time、fprintf、printf，使用字符串 "%ld.%06u:"，并访问全局量 DAT_000342d8，根据条件分支处理。
// 名称：wpa_debug_print_timestamp
// 地址：0x1905c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_debug_print_timestamp(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;

  if (wpa_debug_timestamp != 0) {
    local_10 = param_1;
    uStack_c = param_2;
    os_get_time(&local_10);
    if (((DAT_000342d8 == (FILE *)0x0) ||
        (fprintf(DAT_000342d8,"%ld.%06u: ",local_10,uStack_c), DAT_000342d8 == (FILE *)0x0)) &&
       (wpa_debug_syslog == 0)) {
      printf("%ld.%06u: ",local_10,uStack_c);
    }
  }
  return;
}
