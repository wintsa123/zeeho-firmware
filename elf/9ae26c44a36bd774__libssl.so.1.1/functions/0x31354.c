// 功能：实现 SSL_COMP_set0_compression_methods：设置、写入或发送数据；操作全局量 DAT_000753c0，返回处理结果。
// 名称：SSL_COMP_set0_compression_methods
// 地址：0x31354
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_COMP_set0_compression_methods(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_000753c0;
  DAT_000753c0 = param_1;
  return uVar1;
}
