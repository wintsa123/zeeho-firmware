// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_get_issuer_name、X509_NAME_cmp、X509_get_serialNumber，根据条件分支处理，返回处理结果。
// 名称：FUN_00153e74
// 地址：0x153e74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00153e74(undefined4 *param_1,X509 *param_2)

{
  int iVar1;
  int *piVar2;
  X509_NAME *b;
  ASN1_INTEGER *y;
  X509_NAME *a;
  ASN1_INTEGER *x;

  if (((param_1 != (undefined4 *)0x0 && param_2 != (X509 *)0x0) &&
      (iVar1 = OPENSSL_sk_num(*param_1), iVar1 == 1)) &&
     (piVar2 = (int *)OPENSSL_sk_value(*param_1,0), *piVar2 == 4)) {
    a = (X509_NAME *)piVar2[1];
    b = X509_get_issuer_name(param_2);
    iVar1 = X509_NAME_cmp(a,b);
    if (iVar1 == 0) {
      x = (ASN1_INTEGER *)param_1[1];
      y = X509_get_serialNumber(param_2);
      iVar1 = ASN1_INTEGER_cmp(x,y);
      return -(uint)(iVar1 != 0);
    }
  }
  return -1;
}
