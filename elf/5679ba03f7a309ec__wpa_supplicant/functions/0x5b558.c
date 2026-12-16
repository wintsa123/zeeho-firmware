// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00111dbc、DAT_000f6aa0，根据条件分支处理，返回处理结果。
// 名称：FUN_0005b558
// 地址：0x5b558
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0005b558(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 5) {
    puVar1 = *(undefined **)(&DAT_00111dbc + (param_1 - 1U) * 4);
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}
