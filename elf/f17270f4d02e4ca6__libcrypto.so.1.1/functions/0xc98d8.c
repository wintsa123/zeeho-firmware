// 功能：实现 EC_GROUP_clear_free：清理、释放相关资源或注销对象；调用 FUN_000c9594、BN_MONT_CTX_free、EC_POINT_clear_free、BN_clear_free、CRYPTO_clear_free，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理。
// 名称：EC_GROUP_clear_free
// 地址：0xc98d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_clear_free(EC_GROUP *group)

{
  code *pcVar1;

  if (group == (EC_GROUP *)0x0) {
    return;
  }
  pcVar1 = *(code **)(*(int *)group + 0x10);
  if ((pcVar1 != (code *)0x0) || (pcVar1 = *(code **)(*(int *)group + 0xc), pcVar1 != (code *)0x0))
  {
    (*pcVar1)();
  }
  FUN_000c9594(group);
  BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0x58));
  EC_POINT_clear_free(*(EC_POINT **)(group + 4));
  BN_clear_free(*(BIGNUM **)(group + 8));
  BN_clear_free(*(BIGNUM **)(group + 0xc));
  CRYPTO_clear_free(*(undefined4 *)(group + 0x1c),*(undefined4 *)(group + 0x20),"crypto/ec/ec_lib.c"
                    ,0x7e);
  CRYPTO_clear_free(group,100,"crypto/ec/ec_lib.c",0x7f);
  return;
}
