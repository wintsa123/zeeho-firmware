// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xc351，返回处理结果。
// 名称：FUN_000ca7f4
// 地址：0xca7f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca7f4(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 3000) {
    return 1;
  }
  if (param_1 < 0xc351) {
    uVar1 = 2;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}
