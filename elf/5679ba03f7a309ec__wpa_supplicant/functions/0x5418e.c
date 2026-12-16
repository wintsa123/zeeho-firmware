// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0010f6f0、DAT_000f6aa0，根据条件分支处理，返回处理结果。
// 名称：FUN_0005418e
// 地址：0x5418e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0005418e(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = *(undefined **)(&DAT_0010f6f0 + param_1 * 4);
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}
