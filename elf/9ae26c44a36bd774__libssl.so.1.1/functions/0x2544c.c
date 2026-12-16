// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027284、FUN_00027428、FUN_00027488、FUN_0002542c、FUN_0002543c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002544c
// 地址：0x2544c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002544c(undefined4 *param_1)

{
  param_1[2] = 0xf0;
  param_1[0x22a] = 0;
  *(undefined8 *)(param_1 + 0x22b) = 0;
  param_1[0x22d] = 0;
  param_1[0x22e] = 0;
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  param_1[0x233] = 0;
  FUN_00027284(param_1 + 5);
  FUN_00027428(*param_1);
  param_1[3] = 0;
  FUN_00027488(param_1 + 0xaa,0x20);
  FUN_0002542c(param_1);
  FUN_0002543c(param_1);
  if (param_1[0x23a] == 0) {
    return;
  }
  FUN_00024494(param_1);
  return;
}
