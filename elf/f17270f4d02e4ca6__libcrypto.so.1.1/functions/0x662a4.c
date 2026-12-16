// 功能：实现 ASN1_BIT_STRING_set_bit：设置、写入或发送数据；调用 CRYPTO_clear_realloc、ERR_put_error、memset，使用字符串 "crypto/asn1/a_bitstr.c"，根据条件分支处理，包含循环遍历。
// 名称：ASN1_BIT_STRING_set_bit
// 地址：0x662a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_set_bit(ASN1_BIT_STRING *a,int n,int value)

{
  byte bVar1;
  size_t __n;
  uint uVar2;
  int iVar3;
  uchar *puVar4;
  byte bVar5;
  int iVar6;

  uVar2 = n + 7U & n >> 0x20;
  if ((uint)n < 0xfffffff9) {
    uVar2 = n;
  }
  bVar1 = (byte)(1 << (~n & 7U));
  bVar5 = bVar1;
  if (value == 0) {
    bVar5 = 0;
  }
  if (a == (ASN1_BIT_STRING *)0x0) {
    return 0;
  }
  iVar3 = (int)uVar2 >> 3;
  a->flags = a->flags & 0xfffffff0;
  if ((a->length <= iVar3) || (puVar4 = a->data, puVar4 == (uchar *)0x0)) {
    if (value == 0) {
      return 1;
    }
    iVar6 = iVar3 + 1;
    puVar4 = (uchar *)CRYPTO_clear_realloc(a->data,a->length,iVar6,"crypto/asn1/a_bitstr.c",0xa5);
    if (puVar4 == (uchar *)0x0) {
      ERR_put_error(0xd,0xb7,0x41,"crypto/asn1/a_bitstr.c",0xa7);
      return 0;
    }
    __n = iVar6 - a->length;
    if (0 < (int)__n) {
      memset(puVar4 + a->length,0,__n);
    }
    a->data = puVar4;
    a->length = iVar6;
  }
  puVar4[iVar3] = puVar4[iVar3] & ~bVar1 | bVar5;
  iVar3 = a->length;
  if (0 < iVar3) {
    puVar4 = a->data + iVar3;
    do {
      puVar4 = puVar4 + -1;
      iVar3 = iVar3 + -1;
      if (*puVar4 != '\0') {
        return 1;
      }
      a->length = iVar3;
    } while (iVar3 != 0);
  }
  return 1;
}
