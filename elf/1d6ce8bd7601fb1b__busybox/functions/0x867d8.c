// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00088644、FUN_00098cf2，操作全局量 DAT_000d91fc、DAT_00080002，根据条件分支处理。
// 名称：FUN_000867d8
// 地址：0x867d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000867d8(void)

{
  undefined4 in_r3;

  DAT_000d91fc = FUN_00088644(1,&DAT_00080002,0);
  if (DAT_000d91fc < 0) {
    return;
  }
  FUN_00098cf2(DAT_000d91fc,&DAT_000a57e0,0xc,in_r3);
  return;
}
