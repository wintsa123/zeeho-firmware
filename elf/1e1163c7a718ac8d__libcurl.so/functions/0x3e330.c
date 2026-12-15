// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x698、0x6a0、0x6c4。
// 名称：FUN_0003e330
// 地址：0x3e330
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e330(int param_1)

{
  *(undefined8 *)(param_1 + 0x698) = 0;
  *(undefined8 *)(param_1 + 0x6a0) = 0;
  *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) & 0xffffff9f;
  return;
}
