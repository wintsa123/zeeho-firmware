// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00010870、printf、ms，使用字符串 "\x1b[0;1;31m"，根据条件分支处理。
// 名称：FUN_0001089c
// 地址：0x1089c
// 组件：timestamp
// 反编译器：Ghidra 12.2

void FUN_0001089c(char *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *param1;
  char *param4;

  uVar1 = FUN_00010870(param_2);
  if (param_3 < (uVar1 >> 1) / 0x2d) {
    param1 = "\x1b[0;1;31m";
    param4 = ">";
  }
  else {
    param1 = "\x1b[0;1;32m";
    param4 = "<=";
  }
  printf("%s[TS] %s %d ms(%s%d)%s\n",param1,param_1,(uVar1 >> 1) / 0x2d,param4,param_3,"\x1b[0m");
  return;
}
