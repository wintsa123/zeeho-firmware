// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strstr、strtol，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00012a40
// 地址：0x12a40
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

long FUN_00012a40(char *param_1,char *param_2,int param_3,long param_4)

{
  long lVar1;
  size_t sVar2;
  char *pcVar3;

  sVar2 = strlen(param_2);
  pcVar3 = param_1;
  while( true ) {
    pcVar3 = strstr(pcVar3,param_2);
    if (pcVar3 == (char *)0x0) {
      return param_4;
    }
    if (((param_1 == pcVar3) || (pcVar3[-1] == ',')) && (pcVar3[sVar2] == '=')) break;
    pcVar3 = pcVar3 + 1;
  }
  lVar1 = strtol(pcVar3 + sVar2 + 1,(char **)0x0,param_3);
  return lVar1;
}
