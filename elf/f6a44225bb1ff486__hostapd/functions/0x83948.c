// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00082190_1，读写参数对象字段，使用常量 0x5c0、0x5bc，返回处理结果。
// 名称：FUN_00083948
// 地址：0x83948
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083948(int param_1)

{
  *(int *)(param_1 + 0x5c0) = param_1;
  *(undefined1 **)(param_1 + 0x5bc) = &LAB_00082190_1;
  return 0;
}
