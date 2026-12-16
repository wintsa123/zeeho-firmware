// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00111dcf，根据条件分支处理，返回处理结果。
// 名称：FUN_0005b6ac
// 地址：0x5b6ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_0005b6ac(int param_1)

{
  undefined1 uVar1;

  if (param_1 - 1U < 5) {
    uVar1 = (&DAT_00111dcf)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
