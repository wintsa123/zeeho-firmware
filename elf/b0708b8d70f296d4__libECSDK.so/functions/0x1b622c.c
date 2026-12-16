// 功能：将调用转交给 BIO_free。
// 名称：BIO_vfree
// 地址：0x1b622c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_vfree(BIO *a)

{
  BIO_free(a);
  return;
}
