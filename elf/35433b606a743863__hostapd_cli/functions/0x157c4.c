// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015778、printf、fflush，使用字符串 "\rsearch \'%s\': %s\x1b[K"，并访问全局量 DAT_0002a2ac，根据条件分支处理。
// 名称：FUN_000157c4
// 地址：0x157c4
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_000157c4(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)FUN_00015778();
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  printf("\rsearch \'%s\': %s\x1b[K",&DAT_0002a2ac,pcVar2);
  printf("\rsearch \'%s",&DAT_0002a2ac);
  fflush(stdout);
  return;
}
