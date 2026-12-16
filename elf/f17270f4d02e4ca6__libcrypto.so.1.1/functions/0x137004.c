// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_num_bits、OPENSSL_sk_num、BIO_indent、BIO_printf、ASN1_bn_print，使用字符串 "RSA-PSS"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00137004
// 地址：0x137004
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00137004(BIO *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *param2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x18);
  iVar1 = 0;
  if (*(BIGNUM **)(iVar3 + 0x10) != (BIGNUM *)0x0) {
    iVar1 = BN_num_bits(*(BIGNUM **)(iVar3 + 0x10));
  }
  OPENSSL_sk_num(*(undefined4 *)(iVar3 + 0x30));
  iVar2 = BIO_indent(param_1,param_3,0x80);
  if (iVar2 != 0) {
    if (**(int **)(param_2 + 0xc) == 0x390) {
      param2 = "RSA-PSS";
    }
    else {
      param2 = "RSA";
    }
    iVar2 = BIO_printf(param_1,"%s ",param2);
    if ((((0 < iVar2) && (iVar1 = BIO_printf(param_1,"Public-Key: (%d bit)\n",iVar1), 0 < iVar1)) &&
        (iVar1 = ASN1_bn_print(param_1,"Modulus:",*(BIGNUM **)(iVar3 + 0x10),(uchar *)0x0,param_3),
        iVar1 != 0)) &&
       (iVar1 = ASN1_bn_print(param_1,"Exponent:",*(BIGNUM **)(iVar3 + 0x14),(uchar *)0x0,param_3),
       iVar1 != 0)) {
      if (**(int **)(param_2 + 0xc) == 0x390) {
        iVar1 = FUN_00136868(param_1,1,*(undefined4 *)(iVar3 + 0x34),param_3);
        return iVar1 != 0;
      }
      return true;
    }
  }
  return false;
}
