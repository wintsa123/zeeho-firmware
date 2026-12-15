// 功能：将 nids 写入 DAT_00362d94。
// 名称：X509_REQ_set_extension_nids
// 地址：0x2143b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_REQ_set_extension_nids(int *nids)

{
  DAT_00362d94 = nids;
  return;
}
