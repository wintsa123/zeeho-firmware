// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a476c_1，读写参数对象字段，使用常量 0x5e8、0x5e4，返回处理结果。
// 名称：FUN_000a5f60
// 地址：0xa5f60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5f60(int param_1)

{
  *(int *)(param_1 + 0x5e8) = param_1;
  *(undefined1 **)(param_1 + 0x5e4) = &LAB_000a476c_1;
  return 0;
}
