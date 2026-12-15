// 功能：实现 SSL_set_verify：检查条件或比较数据并返回判断结果；根据条件分支处理。
// 名称：SSL_set_verify
// 地址：0x33b54
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_verify(SSL *s,int mode,callback *callback)

{
  *(int *)&s[2].next_proto_negotiated_len = mode;
  if (callback != (callback *)0x0) {
    s[2].srtp_profiles = (stack_st_SRTP_PROTECTION_PROFILE *)callback;
  }
  return;
}
