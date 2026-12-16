// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00070974
// 地址：0x70974
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00070974(undefined4 param_1,char *param_2,char *param_3,uint param_4)

{
  size_t sVar1;
  size_t param1;

  if (0x3ff < param_4) {
    return -1;
  }
  param1 = 0x3fe - param_4;
  sVar1 = snprintf(param_2,param1,"%s",param_3);
  if ((int)param1 < (int)sVar1 || (int)sVar1 < 0) {
    param_2[param1] = '\0';
    sVar1 = param1;
  }
  return sVar1 + 1;
}
