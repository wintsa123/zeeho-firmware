// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_push、X509_policy_check、OPENSSL_sk_pop、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/x509/x509_vfy.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015d950
// 地址：0x15d950
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0015d950(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x78) != 0) {
    return 1;
  }
  if ((*(int *)(param_1 + 0x84) == 0) ||
     (iVar1 = OPENSSL_sk_push(*(undefined4 *)(param_1 + 0x50)), iVar1 != 0)) {
    iVar1 = X509_policy_check((X509_POLICY_TREE **)(param_1 + 0x54),(int *)(param_1 + 0x58),
                              *(stack_st_X509 **)(param_1 + 0x50),
                              *(stack_st_ASN1_OBJECT **)(*(int *)(param_1 + 0x10) + 0x20),
                              *(uint *)(*(int *)(param_1 + 0x10) + 0xc));
    if (*(int *)(param_1 + 0x84) != 0) {
      OPENSSL_sk_pop(*(undefined4 *)(param_1 + 0x50));
    }
    if (iVar1 != 0) {
      if (iVar1 == -1) {
        iVar1 = 1;
        do {
          iVar2 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
          if (iVar2 <= iVar1) {
            return 1;
          }
          iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1);
          if (*(int *)(iVar2 + 0x80) << 0x14 < 0) {
            *(undefined4 *)(param_1 + 0x60) = 0x2a;
            *(int *)(param_1 + 100) = iVar2;
            *(int *)(param_1 + 0x5c) = iVar1;
            iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
            if (iVar2 == 0) {
              return 0;
            }
          }
          iVar1 = iVar1 + 1;
        } while( true );
      }
      if (iVar1 == -2) {
        *(undefined4 *)(param_1 + 0x60) = 0x2b;
        *(undefined4 *)(param_1 + 100) = 0;
                    /* WARNING: Could not recover jumptable at 0x0015da52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(param_1 + 0x1c))(0,param_1);
        return uVar3;
      }
      if (iVar1 != 1) {
        ERR_put_error(0xb,0x91,0x44,"crypto/x509/x509_vfy.c",0x66b);
        return 0;
      }
      if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x14 < 0) {
        *(undefined4 *)(param_1 + 100) = 0;
        iVar1 = (**(code **)(param_1 + 0x1c))(2,param_1);
        return (uint)(iVar1 != 0);
      }
      return 1;
    }
    iVar1 = 0x651;
  }
  else {
    iVar1 = 0x647;
  }
  ERR_put_error(0xb,0x91,0x41,"crypto/x509/x509_vfy.c",iVar1);
  *(undefined4 *)(param_1 + 0x60) = 0x11;
  return 0;
}
