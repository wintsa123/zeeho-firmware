// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ac6c
// 地址：0x1ac6c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

char * FUN_0001ac6c(char *param_1,int param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  size_t sVar2;
  char *pcVar3;

  pcVar3 = param_1 + param_2;
  __n = strlen(param_3);
  while( true ) {
    if ((pcVar3 <= param_1) || (*param_1 == '\0')) {
      return (char *)0x0;
    }
    iVar1 = strncmp(param_1,param_3,__n);
    if ((iVar1 == 0) && (param_1[__n] == '=')) break;
    sVar2 = strlen(param_1);
    param_1 = param_1 + sVar2 + 1;
  }
  return param_1 + __n + 1;
}
