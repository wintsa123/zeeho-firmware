// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090344，读写参数对象字段。
// 名称：FUN_00091920
// 地址：0x91920
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00091920(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_00090344(param_1 + 1);
  FUN_00090344(param_1 + 6);
  FUN_00090344(param_1 + 0xb);
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  return;
}
