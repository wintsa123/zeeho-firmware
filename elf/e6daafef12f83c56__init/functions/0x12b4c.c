// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf、FUN_00013330，使用字符串 "init.svc.%s"，根据条件分支处理。
// 名称：FUN_00012b4c
// 地址：0x12b4c
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00012b4c(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  char acStack_50 [68];

  sVar1 = strlen(param_1);
  if (sVar1 < 0x37) {
    snprintf(acStack_50,0x40,"init.svc.%s",param_1);
    FUN_00013330(acStack_50,param_2);
  }
  return;
}
