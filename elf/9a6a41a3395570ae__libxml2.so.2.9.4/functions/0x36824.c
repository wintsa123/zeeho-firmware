// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00036838，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036824
// 地址：0x36824
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_00036824(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *param_1;
  while (cVar1 == ' ') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  do {
    while( true ) {
      if (cVar1 == '\0') {
        pcVar2 = param_2;
        if (param_2 == param_1) {
          pcVar2 = (char *)0x0;
        }
        *param_2 = '\0';
        return pcVar2;
      }
      if (cVar1 == ' ') break;
      *param_2 = cVar1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
LAB_00036838:
      cVar1 = *param_1;
    }
    cVar1 = *param_1;
    while (cVar1 == ' ') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    if (cVar1 == '\0') goto LAB_00036838;
    *param_2 = ' ';
    cVar1 = *param_1;
    param_2 = param_2 + 1;
  } while( true );
}
