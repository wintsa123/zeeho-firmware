// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00084498、LAB_00084482，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008446c
// 地址：0x8446c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_0008446c(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;

  cVar2 = *param_2;
  do {
    pcVar1 = param_2;
    if (*param_1 != cVar2) {
      pcVar1 = param_1;
      cVar3 = *param_1;
      if (cVar2 == '*') goto LAB_00084498;
      while( true ) {
        pcVar1 = param_2;
        param_2 = param_1;
        cVar3 = cVar2;
LAB_00084498:
        if ((cVar3 == '\0') || (*param_2 != '*')) {
          return false;
        }
        param_1 = param_2 + 1;
        cVar2 = cVar3;
        while (cVar2 != '|') {
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
          if (cVar2 == '\0') goto LAB_00084482;
        }
        if (param_2[1] == '|') break;
        param_2 = pcVar1;
      }
    }
    cVar2 = pcVar1[1];
    param_1 = param_1 + 1;
    param_2 = pcVar1 + 1;
  } while (cVar2 != '\0');
LAB_00084482:
  return *param_1 == '\0';
}
