// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf，使用字符串 "%u"，并访问全局量 UNK_00011140，根据条件分支处理。
// 名称：FUN_0001109c
// 地址：0x1109c
// 组件：mtd_debug
// 反编译器：Ghidra 12.2

void FUN_0001109c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  printf("%u ",param_1,param_3,param_4,param_4);
  if (param_1 < 0x400) {
    return;
  }
  pcVar2 = "KMGT";
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    param_1 = param_1 >> 10;
    if (param_1 < 0x400) break;
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar3 + 1;
  } while (*pcVar2 != '\0');
  printf("(%u%c)",param_1,(&UNK_00011140)[iVar3]);
  return;
}
