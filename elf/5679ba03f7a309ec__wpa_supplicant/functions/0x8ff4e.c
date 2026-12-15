// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x5d8，返回处理结果。
// 名称：FUN_0008ff4e
// 地址：0x8ff4e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ff4e(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(*(int *)(param_1 + 8) + 0x5d8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}
