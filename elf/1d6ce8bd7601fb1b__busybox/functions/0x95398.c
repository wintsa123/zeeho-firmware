// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00095398
// 地址：0x95398
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00095398(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_2 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      return param_1;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 == *pcVar2);
  return (char *)0x0;
}
