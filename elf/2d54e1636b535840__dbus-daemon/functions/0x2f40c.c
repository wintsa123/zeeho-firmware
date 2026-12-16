// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00034ad4、fprintf，使用字符串 "DBUS_FATAL_WARNINGS"，并访问全局量 DAT_00059834，根据条件分支处理。
// 名称：FUN_0002f40c
// 地址：0x2f40c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f40c(void)

{
  char cVar1;
  char *param2;

  param2 = (char *)FUN_00034ad4("DBUS_FATAL_WARNINGS");
  if ((param2 != (char *)0x0) && (cVar1 = *param2, cVar1 != '\0')) {
    if (cVar1 == '0') {
      DAT_00059834 = 0;
      DAT_00059354 = 0;
    }
    else if (cVar1 == '1') {
      DAT_00059834 = 1;
      DAT_00059354 = 1;
    }
    else {
      fprintf(stderr,"DBUS_FATAL_WARNINGS should be set to 0 or 1 if set, not \'%s\'",param2);
    }
  }
  DAT_00059838 = 1;
  return;
}
