// 功能：通过过程链接表转发对 SSL_session_reused 的调用。
// 名称：SSL_session_reused
// 地址：0x18288
// 组件：hostapd
// 反编译器：Ghidra 12.2

void SSL_session_reused(void)

{
  SSL_session_reused();
  return;
}
