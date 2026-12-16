// 功能：通过过程链接表转发对 SSL_SESSION_get_master_key 的调用。
// 名称：SSL_SESSION_get_master_key
// 地址：0x18834
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void SSL_SESSION_get_master_key(void)

{
  SSL_SESSION_get_master_key();
  return;
}
