// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha384、FUN_000b04e0。
// 名称：FUN_000b07d8
// 地址：0xb07d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b07d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EVP_MD *pEVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  pEVar1 = EVP_sha384();
  FUN_000b04e0(pEVar1,param_1,param_2,param_3,param_4,uVar2,uVar3);
  return;
}
