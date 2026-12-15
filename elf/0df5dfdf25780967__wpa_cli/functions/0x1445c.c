// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00016a0c、FUN_0001435c、FUN_00016adc、snprintf，使用字符串 "STA-FIRST"，并访问全局量 DAT_000321e4，根据条件分支处理。
// 名称：FUN_0001445c
// 地址：0x1445c
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_0001445c(int param_1)

{
  int iVar1;
  char local_70 [32];
  char acStack_50 [64];

  if ((param_1 != 0) && (DAT_000321e4 != 0)) {
    FUN_00016a0c(&PTR_LOOP_000321ac);
    iVar1 = FUN_0001435c(param_1,"STA-FIRST",local_70,0);
    while (iVar1 == 0) {
      if (local_70[0] != '\0') {
        FUN_00016adc(&PTR_LOOP_000321ac,local_70);
      }
      snprintf(acStack_50,0x40,"STA-NEXT %s",local_70);
      iVar1 = FUN_0001435c(param_1,acStack_50,local_70,0);
    }
  }
  return;
}
