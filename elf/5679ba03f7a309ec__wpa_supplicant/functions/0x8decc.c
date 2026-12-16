// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008decc
// 地址：0x8decc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008decc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_2 = 0;
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x28);
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x2c);
  }
  return uVar1;
}
