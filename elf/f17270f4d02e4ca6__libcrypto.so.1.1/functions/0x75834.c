// 功能：实现 ASN1_PCTX_set_str_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：ASN1_PCTX_set_str_flags
// 地址：0x75834
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_PCTX_set_str_flags(ASN1_PCTX *p,ulong flags)

{
  *(ulong *)(p + 0x10) = flags;
  return;
}
