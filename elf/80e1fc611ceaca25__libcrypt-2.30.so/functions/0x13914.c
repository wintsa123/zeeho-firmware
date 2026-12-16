// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x6a09e667、0xbb67ae85、0x3c6ef372。
// 名称：FUN_00013914
// 地址：0x13914
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013914(undefined4 *param_1)

{
  *param_1 = 0x6a09e667;
  param_1[1] = 0xbb67ae85;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[2] = 0x3c6ef372;
  param_1[3] = 0xa54ff53a;
  param_1[4] = 0x510e527f;
  param_1[5] = 0x9b05688c;
  param_1[6] = 0x1f83d9ab;
  param_1[7] = 0x5be0cd19;
  param_1[10] = 0;
  return;
}
