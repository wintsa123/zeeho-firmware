// 功能：实现 ASN1_STRING_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：ASN1_STRING_free
// 地址：0x1e1420
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_STRING_free(ASN1_STRING *a)

{
  if (a == (ASN1_STRING *)0x0) {
    return;
  }
  if ((a->data != (uchar *)0x0) && (-1 < a->flags << 0x1b)) {
    CRYPTO_free(a->data);
  }
  CRYPTO_free(a);
  return;
}
