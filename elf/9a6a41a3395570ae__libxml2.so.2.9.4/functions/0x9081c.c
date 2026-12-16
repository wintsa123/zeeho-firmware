// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、FUN_0008b100，使用字符串 "%s: The content is not valid. "，根据条件分支处理。
// 名称：FUN_0009081c
// 地址：0x9081c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0009081c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  char *pcVar1;
  int local_24;

  local_24 = 0;
  FUN_0008ffb0(&local_24,0);
  if (param_5 == 0) {
    if (param_6 == 0) {
      pcVar1 = "%s: The content is not valid.\n";
    }
    else {
      pcVar1 = "%s: The content is not valid. Expected is %s.\n";
    }
    param_5 = param_6;
  }
  else {
    pcVar1 = "%s: %s.\n";
  }
  FUN_0008b100(param_1,param_3,param_4,param_2,pcVar1,local_24,param_5);
  if (local_24 != 0) {
    (*xmlFree)();
  }
  return;
}
