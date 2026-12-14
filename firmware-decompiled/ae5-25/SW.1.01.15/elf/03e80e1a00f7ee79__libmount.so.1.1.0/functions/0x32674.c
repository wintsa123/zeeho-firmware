// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realpath、strdup、FUN_000324ac、FUN_000325bc、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00032674
// 地址：0x32674
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00032674(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_14 [2];

  if (param_1 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)0x0;
    if (*param_1 != '\0') {
      pcVar1 = realpath(param_1,(char *)0x0);
      if (pcVar1 == (char *)0x0) {
        pcVar1 = strdup(param_1);
        return pcVar1;
      }
      iVar2 = FUN_000324ac(pcVar1,local_14);
      if ((iVar2 != 0) && (pcVar3 = (char *)FUN_000325bc(local_14[0]), pcVar3 != (char *)0x0)) {
        free(pcVar1);
        pcVar1 = pcVar3;
      }
    }
  }
  return pcVar1;
}
