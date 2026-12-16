// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、SXNET_add_id_asc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0016f98c
// 地址：0x16f98c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016f98c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  SXNET *local_14;

  local_14 = (SXNET *)0x0;
  iVar2 = 0;
  do {
    iVar1 = OPENSSL_sk_num(param_3);
    if (iVar1 <= iVar2) {
      return local_14;
    }
    iVar1 = OPENSSL_sk_value(param_3,iVar2);
    iVar1 = SXNET_add_id_asc(&local_14,*(char **)(iVar1 + 4),*(char **)(iVar1 + 8),-1);
    iVar2 = iVar2 + 1;
  } while (iVar1 != 0);
  return 0;
}
