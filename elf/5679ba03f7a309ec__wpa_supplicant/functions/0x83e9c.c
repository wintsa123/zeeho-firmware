// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00083e9c
// 地址：0x83e9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00083e9c(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x94);
}
