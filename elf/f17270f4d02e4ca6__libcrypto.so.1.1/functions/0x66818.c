// 功能：实现 ASN1_dup：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error、CRYPTO_free，使用字符串 "crypto/asn1/a_dup.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_dup
// 地址：0x66818
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * ASN1_dup(undefined1 *i2d,undefined1 *d2i,void *x)

{
  int iVar1;
  void *ptr;
  undefined4 uVar2;
  void *pvVar3;
  void *local_20;
  void *local_1c;

  pvVar3 = (void *)0x0;
  if (x != (void *)0x0) {
    iVar1 = (*(code *)i2d)(x,0);
    ptr = CRYPTO_malloc(iVar1 + 10,"crypto/asn1/a_dup.c",0x1b);
    if (ptr == (void *)0x0) {
      ERR_put_error(0xd,0x6f,0x41,"crypto/asn1/a_dup.c",0x1d);
      pvVar3 = (void *)0x0;
    }
    else {
      local_20 = ptr;
      uVar2 = (*(code *)i2d)(x,&local_20);
      local_1c = ptr;
      pvVar3 = (void *)(*(code *)d2i)(0,&local_1c,uVar2);
      CRYPTO_free(ptr);
    }
  }
  return pvVar3;
}
