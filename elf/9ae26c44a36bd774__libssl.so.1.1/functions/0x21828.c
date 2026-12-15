// 功能：通过过程链接表转发对 X509_get0_pubkey 的调用。
// 名称：X509_get0_pubkey
// 地址：0x21828
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void X509_get0_pubkey(void)

{
  X509_get0_pubkey();
  return;
}
