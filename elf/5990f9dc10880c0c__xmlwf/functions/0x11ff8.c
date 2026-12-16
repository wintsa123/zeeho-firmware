// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 putc、strrchr、fputs、fwrite、FUN_00011dd4，使用字符串 "xmlns:n1"，并访问全局量 DAT_00012aac，根据条件分支处理。
// 名称：FUN_00011ff8
// 地址：0x11ff8
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011ff8(FILE *param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int param2;

  putc(0x3c,param_1);
  pcVar1 = strrchr(param_2,1);
  if (pcVar1 == (char *)0x0) {
    fputs(param_2,param_1);
    param2 = 1;
  }
  else {
    fwrite(&DAT_00012aac,1,3,param_1);
    param2 = 2;
    fputs(pcVar1 + 1,param_1);
    fwrite(" xmlns:n1",1,9,param_1);
    FUN_00011dd4(param_1,param_2);
  }
  pcVar1 = (char *)*param_3;
  if (pcVar1 != (char *)0x0) {
    piVar3 = param_3;
    do {
      piVar3 = piVar3 + 1;
    } while (*piVar3 != 0);
    if (0xf < (int)piVar3 - (int)param_3) {
      qsort(param_3,(int)piVar3 - (int)param_3 >> 3,8,(__compar_fn_t)&DAT_00012129);
      pcVar1 = (char *)*param_3;
      goto joined_r0x00012110;
    }
    do {
      while( true ) {
        pcVar2 = strrchr(pcVar1,1);
        putc(0x20,param_1);
        if (pcVar2 != (char *)0x0) break;
        fputs(pcVar1,param_1);
        FUN_00011dd4(param_1,param_3[1]);
        param_3 = param_3 + 2;
        pcVar1 = (char *)*param_3;
joined_r0x00012110:
        if (pcVar1 == (char *)0x0) goto code_r0x00011448;
      }
      fprintf(param_1,"n%d:",param2);
      fputs(pcVar2 + 1,param_1);
      FUN_00011dd4(param_1,param_3[1]);
      fprintf(param_1," xmlns:n%d",param2);
      FUN_00011dd4(param_1,pcVar1);
      param_3 = param_3 + 2;
      pcVar1 = (char *)*param_3;
      param2 = param2 + 1;
    } while (pcVar1 != (char *)0x0);
  }
code_r0x00011448:
  putc(0x3e,param_1);
  return;
}
