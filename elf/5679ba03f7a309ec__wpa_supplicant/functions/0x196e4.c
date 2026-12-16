// 功能：通过过程链接表转发对 BIO_free_all 的调用。
// 名称：BIO_free_all
// 地址：0x196e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BIO_free_all(BIO *a)

{
  BIO_free_all(a);
  return;
}
