// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_DAT_000f8a04、DAT_000f6aa0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002dd78
// 地址：0x2dd78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0002dd78(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 7) {
    puVar1 = (&PTR_DAT_000f8a04)[param_1 - 1U];
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}
