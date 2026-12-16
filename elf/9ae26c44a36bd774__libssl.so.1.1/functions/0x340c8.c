// 功能：实现 SSL_write_ex：设置、写入或发送数据；调用 FUN_00033fa0，返回处理结果。
// 名称：SSL_write_ex
// 地址：0x340c8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint SSL_write_ex(void)

{
  uint uVar1;

  uVar1 = FUN_00033fa0();
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
