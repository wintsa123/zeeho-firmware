// 功能：实现 EVP_PKEY_meth_add0：设置、写入或发送数据；调用 OPENSSL_sk_new、OPENSSL_sk_push、OPENSSL_sk_sort、ERR_put_error，使用字符串 "crypto/evp/pmeth_lib.c"，并访问全局量 DAT_001ddffc，根据条件分支处理。
// 名称：EVP_PKEY_meth_add0
// 地址：0x110a04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_meth_add0(EVP_PKEY_METHOD *pmeth)

{
  int iVar1;

  if (DAT_001ddffc == 0) {
    DAT_001ddffc = OPENSSL_sk_new(&LAB_001108c8_1);
    if (DAT_001ddffc == 0) {
      iVar1 = 0x130;
      goto LAB_00110a38;
    }
  }
  iVar1 = OPENSSL_sk_push(DAT_001ddffc,pmeth);
  if (iVar1 != 0) {
    OPENSSL_sk_sort(DAT_001ddffc);
    return 1;
  }
  iVar1 = 0x135;
LAB_00110a38:
  ERR_put_error(6,0xc2,0x41,"crypto/evp/pmeth_lib.c",iVar1);
  return 0;
}
