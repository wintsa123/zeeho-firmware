// 功能：将 nids 写入 DAT_001dc2e4。
// 名称：X509_REQ_set_extension_nids
// 地址：0x15c680
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_REQ_set_extension_nids(int *nids)

{
  DAT_001dc2e4 = nids;
  return;
}
