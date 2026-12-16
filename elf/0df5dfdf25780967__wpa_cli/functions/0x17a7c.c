// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00017a30、printf、fflush，使用字符串 "\rsearch \'%s\': %s\x1b[K"，并访问全局量 DAT_00032318，根据条件分支处理。
// 名称：FUN_00017a7c
// 地址：0x17a7c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00017a7c(void)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)FUN_00017a30();
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  printf("\rsearch \'%s\': %s\x1b[K",&DAT_00032318,pcVar2);
  printf("\rsearch \'%s",&DAT_00032318);
  fflush(stdout);
  return;
}
