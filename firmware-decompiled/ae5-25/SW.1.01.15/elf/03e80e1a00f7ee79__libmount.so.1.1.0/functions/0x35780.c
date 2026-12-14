// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00035780
// 地址：0x35780
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00035780(char *param_1,undefined4 *param_2)

{
  char *pcVar1;

  *param_2 = 0;
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_1 == '/') {
    while (param_1[1] == '/') {
      param_1 = param_1 + 1;
    }
  }
  else if (*param_1 == '\0') {
    return (char *)0x0;
  }
  *param_2 = 1;
  pcVar1 = param_1 + 1;
  if (param_1[1] != '/' && param_1[1] != '\0') {
    do {
      *param_2 = pcVar1 + (1 - (int)param_1);
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0' && *pcVar1 != '/');
  }
  return param_1;
}
