// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a9f0
// 地址：0x1a9f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001a9f0(int param_1,int param_2)

{
  char *param0;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  param0 = malloc(0x14);
  if (param0 != (char *)0x0) {
    snprintf(param0,0x14,"%d",*(int *)(param_2 + iVar1));
    param0[0x13] = '\0';
  }
  return param0;
}
