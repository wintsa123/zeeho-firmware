// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、vsnprintf、FUN_00017cdc，使用字符串 "%s: %d:"，读写参数对象字段。
// 名称：FUN_00014b8c
// 地址：0x14b8c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00014b8c(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  char acStack_a0 [127];
  undefined1 local_21;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  snprintf(acStack_a0,0x80,"%s: %d: ",*(char **)(param_1 + 0x18),*(int *)(param_1 + 8));
  local_21 = 0;
  sVar1 = strlen(acStack_a0);
  vsnprintf(acStack_a0 + sVar1,0x80 - sVar1,param_2,&uStack_8);
  local_21 = 0;
  FUN_00017cdc(3,"<3>init: %s",acStack_a0);
  return;
}
