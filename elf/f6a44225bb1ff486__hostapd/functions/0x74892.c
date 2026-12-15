// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_sha512、FUN_0007457c。
// 名称：FUN_00074892
// 地址：0x74892
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00074892(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EVP_MD *pEVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = param_2;
  uVar3 = param_3;
  pEVar1 = EVP_sha512();
  FUN_0007457c(pEVar1,param_1,param_2,param_3,param_4,uVar2,uVar3);
  return;
}
