// 功能：实现 X509_TRUST_get_flags：查询、读取或获取所需数据；返回处理结果。
// 名称：X509_TRUST_get_flags
// 地址：0x15ce0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_TRUST_get_flags(X509_TRUST *xp)

{
  return xp->flags;
}
