// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_DAT_000aa990、DAT_0009d143，根据条件分支处理，返回处理结果。
// 名称：FUN_0005dbac
// 地址：0x5dbac
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_0005dbac(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 7) {
    puVar1 = (&PTR_DAT_000aa990)[param_1 - 1U];
  }
  else {
    puVar1 = &DAT_0009d143;
  }
  return puVar1;
}
