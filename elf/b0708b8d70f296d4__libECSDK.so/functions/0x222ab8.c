// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_cbc128_decrypt、CRYPTO_cbc128_encrypt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00222ab8
// 地址：0x222ab8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222ab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x60);
  iVar1 = param_1 + 0x20;
  if (*(code **)(iVar2 + 0xfc) == (code *)0x0) {
    if (*(int *)(param_1 + 8) == 0) {
      CRYPTO_cbc128_decrypt(param_3,param_2,param_4,iVar2,iVar1);
    }
    else {
      CRYPTO_cbc128_encrypt(param_3,param_2,param_4,iVar2,iVar1,*(undefined4 *)(iVar2 + 0xf8));
    }
  }
  else {
    (**(code **)(iVar2 + 0xfc))(param_3,param_2,param_4,iVar2,iVar1,*(int *)(param_1 + 8));
  }
  return 1;
}
