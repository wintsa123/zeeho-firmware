// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00061e1c
// 地址：0x61e1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061e1c(int param_1)

{
  *(undefined4 *)(param_1 + 0xbc) = 1;
  return 0;
}
