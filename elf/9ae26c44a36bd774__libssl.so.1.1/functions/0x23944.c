// 功能：实现 SSL_get_srtp_profiles：查询、读取或获取所需数据；调用 block，根据条件分支处理，返回处理结果。
// 名称：SSL_get_srtp_profiles
// 地址：0x23944
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023960) */

stack_st_SRTP_PROTECTION_PROFILE * SSL_get_srtp_profiles(SSL *ssl)

{
  stack_st_SRTP_PROTECTION_PROFILE *psVar1;

  psVar1 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0;
  if (((ssl == (SSL *)0x0) ||
      (psVar1 = (stack_st_SRTP_PROTECTION_PROFILE *)ssl[3].options,
      psVar1 != (stack_st_SRTP_PROTECTION_PROFILE *)0x0)) ||
     (psVar1 = (stack_st_SRTP_PROTECTION_PROFILE *)0x0, ssl[3].method == (SSL_METHOD *)0x0)) {
    return psVar1;
  }
  return (stack_st_SRTP_PROTECTION_PROFILE *)ssl[3].method[4].ssl_dispatch_alert;
}
