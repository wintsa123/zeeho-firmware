// 功能：实现 EVP_PKEY_asn1_add0：设置、写入或发送数据；调用 memset、OPENSSL_sk_new、OPENSSL_sk_find、OPENSSL_sk_push、OPENSSL_sk_sort，使用字符串 "crypto/asn1/ameth_lib.c"，并访问全局量 DAT_001dc928，根据条件分支处理。
// 名称：EVP_PKEY_asn1_add0
// 地址：0x6c144
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_asn1_add0(EVP_PKEY_ASN1_METHOD *ameth)

{
  int iVar1;
  undefined4 local_a0 [36];

  memset(local_a0,0,0x90);
  if ((DAT_001dc928 != 0) || (DAT_001dc928 = OPENSSL_sk_new(&LAB_0006bfb0_1), DAT_001dc928 != 0)) {
    local_a0[0] = *(undefined4 *)ameth;
    iVar1 = OPENSSL_sk_find(DAT_001dc928,local_a0);
    if (iVar1 < 0) {
      iVar1 = OPENSSL_sk_push(DAT_001dc928,ameth);
      if (iVar1 != 0) {
        OPENSSL_sk_sort(DAT_001dc928);
        return 1;
      }
    }
    else {
      ERR_put_error(6,0xbc,0xb3,"crypto/asn1/ameth_lib.c",0x97);
    }
  }
  return 0;
}
