// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x178、0x17c、0x180，返回处理结果。
// 名称：FUN_0001e9dc
// 地址：0x1e9dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e9dc(int param_1)

{
  *(int *)(param_1 + 0x178) = param_1 + 0x178;
  *(int *)(param_1 + 0x17c) = param_1 + 0x178;
  *(int *)(param_1 + 0x180) = param_1 + 0x180;
  *(int *)(param_1 + 0x184) = param_1 + 0x180;
  return 0;
}
