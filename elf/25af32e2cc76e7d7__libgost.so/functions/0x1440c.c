// 功能：通过过程链接表转发对 EVP_PKEY_asn1_set_param 的调用。
// 名称：EVP_PKEY_asn1_set_param
// 地址：0x1440c
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_asn1_set_param
               (EVP_PKEY_ASN1_METHOD *ameth,param_decode *param_decode,param_encode *param_encode,
               param_missing *param_missing,param_copy *param_copy,param_cmp *param_cmp,
               param_print *param_print)

{
  EVP_PKEY_asn1_set_param
            (ameth,param_decode,param_encode,param_missing,param_copy,param_cmp,param_print);
  return;
}
