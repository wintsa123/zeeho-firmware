// 功能：将调用转交给 _nss_dns_gethostbyaddr2_r，不传入参数。
// 名称：_nss_dns_gethostbyaddr_r
// 地址：0x11e9c
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

void _nss_dns_gethostbyaddr_r(void)

{
  _nss_dns_gethostbyaddr2_r();
  return;
}
