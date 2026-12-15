// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_GENCB_new、FUN_0011073c、DSA_new、BN_GENCB_free、FUN_000ae714，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b0708
// 地址：0xb0708
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_000b0708(int param_1,EVP_PKEY *param_2)

{
  int iVar1;
  DSA *r;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x14);
  iVar1 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = BN_GENCB_new();
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0011073c(iVar1,param_1);
  }
  r = DSA_new();
  if (r == (DSA *)0x0) {
    BN_GENCB_free(iVar1);
    return 0;
  }
  iVar2 = FUN_000ae714(r,*puVar3,puVar3[1],puVar3[2],0,0,0,0,0,iVar1);
  BN_GENCB_free(iVar1);
  if (iVar2 == 0) {
    DSA_free(r);
    return 0;
  }
  EVP_PKEY_assign(param_2,0x74,r);
  return iVar2;
}
