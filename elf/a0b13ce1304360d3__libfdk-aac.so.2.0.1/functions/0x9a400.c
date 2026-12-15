// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_0009a400
// 地址：0x9a400
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a400(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)(param_1 + 0x38);
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}
