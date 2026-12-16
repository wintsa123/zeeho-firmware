// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c86c6
// 地址：0xc86c6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c86c6(int param_1)

{
  if (*(int *)(param_1 + 0x34) << 0x1e < 0) {
    return (*(byte *)(param_1 + 0x2c) & 3) != 3;
  }
  return true;
}
