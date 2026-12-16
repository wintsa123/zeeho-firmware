// 功能：实现 SSL_get_selected_srtp_profile：查询、读取或获取所需数据；返回处理结果。
// 名称：SSL_get_selected_srtp_profile
// 地址：0x23964
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SRTP_PROTECTION_PROFILE * SSL_get_selected_srtp_profile(SSL *s)

{
  return (SRTP_PROTECTION_PROFILE *)s[3].mode;
}
