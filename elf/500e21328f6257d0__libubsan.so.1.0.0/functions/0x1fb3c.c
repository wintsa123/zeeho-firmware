// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f860，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001fb3c
// 地址：0x1fb3c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0001fb3c(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  pcVar1 = param_4;
  if (*param_2 != '\0') {
    pcVar1 = param_2;
    do {
      pcVar2 = pcVar1 + (1 - (int)param_2);
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
  }
  if (pcVar2 < param_3) {
    FUN_0001f860(param_1,param_2,pcVar2 + 1,pcVar1,param_4);
    return pcVar2;
  }
  if (param_3 == (char *)0x0) {
    return pcVar2;
  }
  FUN_0001f860(param_1,param_2,param_3 + -1,pcVar1,param_4);
  (param_3 + -1)[param_1] = '\0';
  return pcVar2;
}
