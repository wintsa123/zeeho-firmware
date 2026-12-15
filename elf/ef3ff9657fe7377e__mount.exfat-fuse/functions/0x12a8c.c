// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strstr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00012a8c
// 地址：0x12a8c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

undefined4 FUN_00012a8c(char *param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;

  sVar1 = strlen(param_2);
  pcVar2 = param_1;
  while( true ) {
    pcVar2 = strstr(pcVar2,param_2);
    if (pcVar2 == (char *)0x0) {
      return 0;
    }
    if (((pcVar2 == param_1) || (pcVar2[-1] == ',')) &&
       ((pcVar2[sVar1] == ',' || (pcVar2[sVar1] == '\0')))) break;
    pcVar2 = pcVar2 + 1;
  }
  return 1;
}
