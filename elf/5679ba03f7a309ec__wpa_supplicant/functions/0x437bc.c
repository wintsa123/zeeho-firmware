// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2cc、0x2d0。
// 名称：FUN_000437bc
// 地址：0x437bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000437bc(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x2cc) = *param_2;
  *(undefined4 *)(param_1 + 0x2d0) = param_2[1];
  return;
}
