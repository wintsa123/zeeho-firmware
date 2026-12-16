// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00012484、LAB_000124ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012468
// 地址：0x12468
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00012468(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;

  cVar2 = *param_1;
  if (cVar2 == '\0') {
    return;
  }
  while (cVar2 != '\r') {
    param_1 = param_1 + 1;
    cVar2 = *param_1;
    if (cVar2 == '\0') {
      return;
    }
  }
  cVar2 = *param_1;
  pcVar1 = param_1 + 1;
  do {
    while (pcVar3 = pcVar1, cVar2 != '\r') {
      pcVar3[-1] = cVar2;
      cVar2 = param_1[1];
LAB_00012484:
      param_1 = param_1 + 1;
      pcVar1 = pcVar3 + 1;
      if (cVar2 == '\0') goto LAB_000124ac;
    }
    pcVar3[-1] = '\n';
    cVar2 = param_1[1];
    if (cVar2 != '\n') goto LAB_00012484;
    cVar2 = param_1[2];
    param_1 = param_1 + 2;
    pcVar1 = pcVar3 + 1;
  } while (cVar2 != '\0');
LAB_000124ac:
  *pcVar3 = '\0';
  return;
}
