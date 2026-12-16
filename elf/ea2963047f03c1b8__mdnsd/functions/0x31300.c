// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00031300
// 地址：0x31300
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00031300(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = param_2;
  pcVar2 = param_1;
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if ((*pcVar1 == '\0') || (pcVar1 + 1 == param_2 + 0x40)) break;
    *pcVar2 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *param_1 = ((char)pcVar2 - (char)param_1) + -1;
  return *pcVar1 == '\0';
}
