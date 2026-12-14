// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、fopen64、fgets、strlen、access，使用字符串 "%s/sys/block/%s/dm/name"，并访问全局量 LAB_0003255a，根据条件分支处理。
// 名称：FUN_000325bc
// 地址：0x325bc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_000325bc(char *param_1)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char acStack_20d [245];
  char acStack_118 [260];

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  snprintf(acStack_118,0x100,"%s/sys/block/%s/dm/name","",param_1);
  __stream = fopen64(acStack_118,"re");
  if (__stream == (FILE *)0x0) {
    return (char *)0x0;
  }
  pcVar4 = acStack_20d + 1;
  pcVar1 = fgets(pcVar4,0xf4,__stream);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar4), 1 < sVar2)) {
    acStack_20d[sVar2] = '\0';
    snprintf(acStack_118,0x100,"/dev/mapper/%s",pcVar4);
    iVar3 = access(acStack_118,0);
    if (iVar3 == 0) {
      pcVar4 = strdup(acStack_118);
      goto LAB_0003255a;
    }
  }
  pcVar4 = (char *)0x0;
LAB_0003255a:
  fclose(__stream);
  return pcVar4;
}
