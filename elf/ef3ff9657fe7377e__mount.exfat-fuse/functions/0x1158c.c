// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、realloc、free、FUN_000126dc、strcat，使用字符串 "failed to reallocate options string"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001158c
// 地址：0x1158c
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

char * FUN_0001158c(char *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char *__dest;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (param_3 == (char *)0x0) {
    sVar3 = sVar1 + sVar2 + 2;
  }
  else {
    sVar3 = strlen(param_3);
    sVar3 = sVar1 + sVar2 + 3 + sVar3;
  }
  __dest = realloc(param_1,sVar3);
  if (__dest == (char *)0x0) {
    free(param_1);
    FUN_000126dc("failed to reallocate options string");
  }
  else {
    strcat(__dest,",");
    strcat(__dest,param_2);
    if (param_3 != (char *)0x0) {
      strcat(__dest,"=");
      strcat(__dest,param_3);
    }
  }
  return __dest;
}
