// 功能：实现 ASN1_OBJECT_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：ASN1_OBJECT_free
// 地址：0x1d6834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ASN1_OBJECT_free(ASN1_OBJECT *a)

{
  int iVar1;

  if (a == (ASN1_OBJECT *)0x0) {
    return;
  }
  iVar1 = a->flags;
  if (iVar1 << 0x1d < 0) {
    if (a->sn != (char *)0x0) {
      CRYPTO_free(a->sn);
    }
    if (a->ln != (char **)0x0) {
      CRYPTO_free(a->ln);
    }
    iVar1 = a->flags;
    a->sn = (char *)0x0;
    a->ln = (char **)0x0;
  }
  if (iVar1 << 0x1c < 0) {
    if (a->data != (uchar *)0x0) {
      CRYPTO_free(a->data);
      iVar1 = a->flags;
    }
    a->length = 0;
    a->data = (uchar *)0x0;
  }
  if (iVar1 << 0x1f < 0) {
    CRYPTO_free(a);
    return;
  }
  return;
}
