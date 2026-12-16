// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_pkey_ctx、FUN_000bb0dc，根据条件分支处理。
// 名称：FUN_000f8528
// 地址：0xf8528
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f8528(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EVP_MD_CTX_pkey_ctx();
  if (param_3 == 0x40) {
    uVar2 = FUN_000bb0dc(param_4,param_5,param_2,*(undefined4 *)(*(int *)(iVar1 + 8) + 0x18));
    return uVar2;
  }
  return 0;
}
