// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0006fa08
// 地址：0x6fa08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fa08(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 0x10;
  }
  if (param_2 == 2) {
    uVar1 = 0x20;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
