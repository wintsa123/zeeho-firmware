// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettimeofday、localtime_r、strftime、strncmp、fprintf，使用字符串 "%a %d %b %Y"，并访问全局量 DAT_0002c168，根据条件分支处理。
// 名称：FUN_00011f44
// 地址：0x11f44
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00011f44(FILE *param_1)

{
  int iVar1;
  timeval tStack_40;
  tm local_38;
  int local_c;

  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_40.tv_sec,&local_38);
  local_c = tStack_40.tv_usec / 1000;
  strftime(&DAT_0002c168,0x10,"%a %d %b %Y",&local_38);
  iVar1 = strncmp(&DAT_0002c178,&DAT_0002c168,0x10);
  if (iVar1 != 0) {
    fprintf(param_1,"DATE: ---%s---\n",&DAT_0002c168);
    strncpy(&DAT_0002c178,&DAT_0002c168,0x10);
  }
  fprintf(param_1,"%2d:%02d:%02d.%03d  ",local_38.tm_hour,local_38.tm_min,local_38.tm_sec,local_c);
  return;
}
