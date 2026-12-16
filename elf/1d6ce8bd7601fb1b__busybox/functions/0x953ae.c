// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099c88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000953ae
// 地址：0x953ae
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_000953ae(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                   int param_6)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar4 = param_2;
  do {
    cVar1 = *pcVar4;
    pcVar3 = pcVar4;
    if (param_6 != 0) {
      *pcVar4 = '\0';
      pcVar3 = param_2;
    }
    iVar2 = FUN_00099c88(param_4,pcVar3,0);
    *pcVar4 = cVar1;
    if (iVar2 == 0) {
      return param_1;
    }
    if ((param_5 != 0) && (*param_1 == -0x7f)) {
      param_1 = param_1 + 1;
    }
    param_1 = param_1 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return (char *)0x0;
}
