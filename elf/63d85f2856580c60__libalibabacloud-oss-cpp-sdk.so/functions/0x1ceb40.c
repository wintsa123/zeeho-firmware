// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp、FUN_001d2ad4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ceb40
// 地址：0x1ceb40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

char * FUN_001ceb40(undefined4 param_1,char *param_2,char *param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  size_t __n;
  int iVar2;
  char *local_20;

  cVar1 = *param_3;
  __n = strlen(param_3);
  local_20 = param_2;
  while( true ) {
    if (*local_20 == '\0') {
      return (char *)0x0;
    }
    if ((cVar1 == *local_20) && (iVar2 = strncmp(local_20,param_3,__n), iVar2 == 0)) break;
    if (*local_20 == '\n') {
      *param_5 = *param_5 + 1;
    }
    local_20 = local_20 + 1;
  }
  FUN_001d2ad4(param_1,param_2,local_20,param_4);
  return local_20 + __n;
}
