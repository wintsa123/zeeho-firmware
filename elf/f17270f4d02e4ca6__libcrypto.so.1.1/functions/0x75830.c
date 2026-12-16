// 功能：实现 ASN1_PCTX_get_str_flags：查询、读取或获取所需数据；返回处理结果。
// 名称：ASN1_PCTX_get_str_flags
// 地址：0x75830
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ASN1_PCTX_get_str_flags(ASN1_PCTX *p)

{
  return *(ulong *)(p + 0x10);
}
