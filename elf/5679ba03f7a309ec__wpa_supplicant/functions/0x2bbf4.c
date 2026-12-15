// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_s_Nothing_000f6930、DAT_000f6aa1，根据条件分支处理，返回处理结果。
// 名称：FUN_0002bbf4
// 地址：0x2bbf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0002bbf4(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 4) {
    puVar1 = (&PTR_s_Nothing_000f6930)[param_1];
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  return puVar1;
}
