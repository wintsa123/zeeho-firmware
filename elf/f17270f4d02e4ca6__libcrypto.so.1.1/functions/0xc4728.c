// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_num_bits，读写参数对象字段，返回处理结果。
// 名称：FUN_000c4728
// 地址：0xc4728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000c4728(int param_1)

{
  int iVar1;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x24));
  return iVar1 + -1;
}
