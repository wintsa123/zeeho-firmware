// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_pkey_ctx、ERR_put_error、FUN_000c16c0，使用字符串 "crypto/ec/ecx_meth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f87f8
// 地址：0xf87f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f87f8(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  iVar1 = EVP_MD_CTX_pkey_ctx();
  if (param_2 != 0) {
    if (*param_3 < 0x72) {
      ERR_put_error(0x10,0x115,100,"crypto/ec/ecx_meth.c",0x301);
      return 0;
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 8) + 0x18);
    iVar1 = FUN_000c16c0(param_2,param_4,param_5,iVar1,*(undefined4 *)(iVar1 + 0x3c),0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *param_3 = 0x72;
  return 1;
}
