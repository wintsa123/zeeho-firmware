// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_strdup、FUN_000a5134、CRYPTO_malloc、OPENSSL_sk_new、CRYPTO_free，使用字符串 "crypto/asn1/asn_mime.c"，并访问全局量 LAB_0006e15e，根据条件分支处理。
// 名称：FUN_0006e0e0
// 地址：0x6e0e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006e0e0(char *param_1,char *param_2)

{
  char cVar1;
  char *ptr;
  char *pcVar2;
  undefined4 *ptr_00;
  int iVar3;
  char *pcVar4;

  ptr = (char *)0x0;
  if (param_1 != (char *)0x0) {
    ptr = CRYPTO_strdup(param_1,"crypto/asn1/asn_mime.c",0x31d);
    if (ptr == (char *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*ptr != '\0') {
      pcVar2 = ptr;
      do {
        cVar1 = FUN_000a5134();
        *pcVar2 = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
    }
  }
  pcVar2 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    pcVar2 = CRYPTO_strdup(param_2,"crypto/asn1/asn_mime.c",0x323);
    if (pcVar2 == (char *)0x0) {
      ptr_00 = (undefined4 *)0x0;
      goto LAB_0006e15e;
    }
    if (*pcVar2 != '\0') {
      pcVar4 = pcVar2;
      do {
        cVar1 = FUN_000a5134();
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
    }
  }
  ptr_00 = CRYPTO_malloc(0xc,"crypto/asn1/asn_mime.c",0x328);
  if (ptr_00 != (undefined4 *)0x0) {
    *ptr_00 = ptr;
    ptr_00[1] = pcVar2;
    iVar3 = OPENSSL_sk_new(&DAT_0006df65);
    ptr_00[2] = iVar3;
    if (iVar3 != 0) {
      return ptr_00;
    }
  }
LAB_0006e15e:
  CRYPTO_free(ptr);
  CRYPTO_free(pcVar2);
  CRYPTO_free(ptr_00);
  return (undefined4 *)0x0;
}
