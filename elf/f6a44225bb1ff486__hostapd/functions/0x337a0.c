// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00033698、vprintf、putchar，操作全局量 DAT_000cf808、DAT_000d02d8，根据条件分支处理。
// 名称：FUN_000337a0
// 地址：0x337a0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000337a0(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  if ((DAT_000cf808 <= param_1) &&
     (uStack_8 = param_3, uStack_4 = param_4, FUN_00033698(), DAT_000d02d8 == 0)) {
    vprintf(param_2,&uStack_8);
    putchar(10);
  }
  return;
}
