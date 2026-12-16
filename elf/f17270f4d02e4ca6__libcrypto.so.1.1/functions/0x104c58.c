// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting、CRYPTO_xts128_encrypt，根据条件分支处理，返回处理结果。
// 名称：FUN_00104c58
// 地址：0x104c58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00104c58(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;

  iVar2 = EVP_CIPHER_CTX_get_cipher_data();
  iVar5 = *(int *)(iVar2 + 0x1f0);
  if (((iVar5 == 0) || (iVar7 = *(int *)(iVar2 + 500), iVar7 == 0)) ||
     (param_4 < 0x10 || (param_2 == 0 || param_3 == 0))) {
    bVar1 = false;
  }
  else {
    pcVar6 = *(code **)(iVar2 + 0x200);
    if (pcVar6 != (code *)0x0) {
      uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
      (*pcVar6)(param_3,param_2,param_4,iVar5,iVar7,uVar3);
      return true;
    }
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    iVar2 = CRYPTO_xts128_encrypt(iVar2 + 0x1f0,uVar3,param_3,param_2,param_4,uVar4);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
