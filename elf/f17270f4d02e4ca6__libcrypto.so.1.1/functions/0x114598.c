// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_clear_free、OPENSSL_cleanse、CRYPTO_memdup、memcpy，使用字符串 "crypto/kdf/tls1_prf.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00114598
// 地址：0x114598
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00114598(int param_1,int param_2,size_t param_3,void *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (param_2 == 0x1001) {
    if (-1 < (int)param_3) {
      if (puVar3[1] != 0) {
        CRYPTO_clear_free(puVar3[1],puVar3[2],"crypto/kdf/tls1_prf.c",0x45);
      }
      OPENSSL_cleanse(puVar3 + 3,puVar3[0x103]);
      puVar3[0x103] = 0;
      iVar2 = CRYPTO_memdup(param_4,param_3,"crypto/kdf/tls1_prf.c",0x48);
      puVar3[1] = iVar2;
      if (iVar2 != 0) {
        puVar3[2] = param_3;
        return 1;
      }
    }
    return 0;
  }
  if (param_2 == 0x1002) {
    if (param_4 != (void *)0x0 && param_3 != 0) {
      if ((int)param_3 < 0) {
        return 0;
      }
      if (0x400 - puVar3[0x103] < (int)param_3) {
        return 0;
      }
      memcpy((void *)((int)puVar3 + puVar3[0x103] + 0xc),param_4,param_3);
      puVar3[0x103] = param_3 + puVar3[0x103];
      return 1;
    }
    uVar1 = 1;
  }
  else if (param_2 == 0x1000) {
    *puVar3 = param_4;
    uVar1 = 1;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
