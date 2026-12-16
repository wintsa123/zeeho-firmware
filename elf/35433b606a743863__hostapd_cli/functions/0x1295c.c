// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012938、FUN_000133e0、FUN_000131e2，操作全局量 DAT_0002a194、DAT_0002a1ac，根据条件分支处理。
// 名称：FUN_0001295c
// 地址：0x1295c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_0001295c(void)

{
  if (DAT_0002a194 != 0) {
    FUN_00012938();
    if (DAT_0002a1ac != 0) {
      FUN_000133e0(DAT_0002a194);
      DAT_0002a1ac = 0;
    }
    FUN_000131e2(DAT_0002a194);
    DAT_0002a194 = 0;
  }
  return;
}
