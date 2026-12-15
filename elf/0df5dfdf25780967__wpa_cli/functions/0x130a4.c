// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015138、strstr、strchr、FUN_00016adc，使用字符串 "BSS RANGE=ALL MASK=0x2"，并访问全局量 PTR_LOOP_00032190，根据条件分支处理。
// 名称：FUN_000130a4
// 地址：0x130a4
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000130a4(int param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *__haystack;
  int local_101c;
  char acStack_1018 [4100];

  __haystack = acStack_1018;
  local_101c = 0x1000;
  if ((param_1 != 0) &&
     (iVar1 = FUN_00015138(param_1,"BSS RANGE=ALL MASK=0x2",0x16,__haystack,&local_101c,0),
     -1 < iVar1)) {
    __haystack[local_101c] = '\0';
    while (pcVar2 = strstr(__haystack,"bssid="), pcVar2 != (char *)0x0) {
      pcVar3 = strchr(pcVar2 + 6,10);
      if (pcVar3 == (char *)0x0) {
        return;
      }
      __haystack = pcVar3 + 1;
      *pcVar3 = '\0';
      FUN_00016adc(&PTR_LOOP_00032190,pcVar2 + 6);
    }
  }
  return;
}
