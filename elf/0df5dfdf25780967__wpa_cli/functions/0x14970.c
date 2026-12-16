// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001435c、puts、snprintf，使用字符串 "STA-FIRST"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014970
// 地址：0x14970
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00014970(undefined4 param_1)

{
  int iVar1;
  char local_70 [32];
  char acStack_50 [68];

  iVar1 = FUN_0001435c(param_1,"STA-FIRST",local_70,0);
  while (iVar1 == 0) {
    if (local_70[0] != '\0') {
      puts(local_70);
    }
    snprintf(acStack_50,0x40,"STA-NEXT %s",local_70);
    iVar1 = FUN_0001435c(param_1,acStack_50,local_70,0);
  }
  return 0;
}
