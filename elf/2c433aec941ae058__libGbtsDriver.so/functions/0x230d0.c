// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、strrchr、delete_module、usleep，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000230d0
// 地址：0x230d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000230d0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_74 [100];

  memset(acStack_74,0,100);
  strcpy(acStack_74,param_1);
  pcVar1 = strrchr(acStack_74,0x2e);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
  }
  pcVar1 = strrchr(acStack_74,0x2f);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = acStack_74;
  }
  else {
    pcVar1 = pcVar1 + 1;
  }
  iVar3 = -1;
  iVar2 = 10;
  while ((0 < iVar2 && (iVar3 = delete_module(pcVar1,0x880), iVar3 < 0))) {
    usleep(500000);
    iVar2 = iVar2 + -1;
  }
  return iVar3;
}
