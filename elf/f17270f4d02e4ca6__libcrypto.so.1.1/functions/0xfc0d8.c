// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES_set_encrypt_key、CRYPTO_gcm128_new、FUN_0011d4b8、CRYPTO_gcm128_release，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000fc0d8
// 地址：0xfc0d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fc0d8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  AES_KEY AStack_104;

  if (*(int *)(param_1 + 0x44) == 0xc) {
    puVar2 = *(undefined4 **)(param_1 + 0x58);
    uVar1 = puVar2[1];
    uVar3 = puVar2[2];
    *(undefined4 *)(param_1 + 0x48) = *puVar2;
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    *(undefined4 *)(param_1 + 0x50) = uVar3;
    *(undefined4 *)(param_1 + 0x54) = 0x1000000;
    return 1;
  }
  AES_set_encrypt_key((uchar *)(param_1 + 0x8c),*(int *)(param_1 + 0x88) << 3,&AStack_104);
  uVar1 = CRYPTO_gcm128_new(&AStack_104,AES_encrypt + 1);
  FUN_0011d4b8(uVar1,param_1 + 0x48,*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x44))
  ;
  CRYPTO_gcm128_release(uVar1);
  return 1;
}
