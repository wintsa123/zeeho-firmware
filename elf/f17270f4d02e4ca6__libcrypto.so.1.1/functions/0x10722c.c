// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_test_flags、EVP_CIPHER_CTX_num、EVP_CIPHER_CTX_iv_noconst、EVP_CIPHER_CTX_encrypting，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010722c
// 地址：0x10722c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010722c(EVP_CIPHER_CTX *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_38;
  undefined4 local_2c [2];

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  iVar2 = EVP_CIPHER_CTX_test_flags(param_1,0x2000);
  local_38 = param_3;
  if (iVar2 == 0) {
    if (param_4 < 0x10000000) {
    }
    else {
      local_38 = (param_4 + 0xf0000000 & 0xf0000000) + 0x10000000;
      iVar7 = param_2 + local_38;
      iVar2 = param_3;
      do {
        local_2c[0] = EVP_CIPHER_CTX_num(param_1);
        uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
        uVar4 = EVP_CIPHER_CTX_encrypting(param_1);
        iVar6 = param_2 + 0x10000000;
        CRYPTO_cfb128_1_encrypt
                  (iVar2,param_2,0x80000000,iVar1,uVar3,local_2c,uVar4,
                   *(undefined4 *)(iVar1 + 0x118));
        iVar2 = iVar2 + 0x10000000;
        EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
        param_2 = iVar6;
      } while (iVar6 != iVar7);
      param_4 = param_4 & 0xfffffff;
      local_38 = param_3 + local_38;
      param_2 = iVar7;
    }
    if (param_4 == 0) {
      return 1;
    }
    local_2c[0] = EVP_CIPHER_CTX_num(param_1);
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    uVar5 = *(undefined4 *)(iVar1 + 0x118);
    param_4 = param_4 << 3;
  }
  else {
    local_2c[0] = EVP_CIPHER_CTX_num(param_1);
    uVar3 = EVP_CIPHER_CTX_iv_noconst(param_1);
    uVar4 = EVP_CIPHER_CTX_encrypting(param_1);
    uVar5 = *(undefined4 *)(iVar1 + 0x118);
  }
  CRYPTO_cfb128_1_encrypt(local_38,param_2,param_4,iVar1,uVar3,local_2c,uVar4,uVar5);
  EVP_CIPHER_CTX_set_num(param_1,local_2c[0]);
  return 1;
}
