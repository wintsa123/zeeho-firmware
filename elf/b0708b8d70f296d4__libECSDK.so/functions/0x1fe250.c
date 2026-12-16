// 功能：实现 EC_GROUP_free：清理、释放相关资源或注销对象；调用 EC_EX_DATA_free_all_data、BN_MONT_CTX_free、EC_POINT_free、BN_free、CRYPTO_free，根据条件分支处理。
// 名称：EC_GROUP_free
// 地址：0x1fe250
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_free(EC_GROUP *group)

{
  EC_POINT *point;

  if (group == (EC_GROUP *)0x0) {
    return;
  }
  if (*(code **)(*(int *)group + 0xc) != (code *)0x0) {
    (**(code **)(*(int *)group + 0xc))();
  }
  EC_EX_DATA_free_all_data(group + 0x44);
  if ((*(int *)(group + 0x34) < 0) && (*(BN_MONT_CTX **)(group + 0xac) != (BN_MONT_CTX *)0x0)) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(group + 0xac));
    point = *(EC_POINT **)(group + 4);
  }
  else {
    point = *(EC_POINT **)(group + 4);
  }
  if (point != (EC_POINT *)0x0) {
    EC_POINT_free(point);
  }
  BN_free((BIGNUM *)(group + 8));
  BN_free((BIGNUM *)(group + 0x1c));
  if (*(void **)(group + 0x3c) != (void *)0x0) {
    CRYPTO_free(*(void **)(group + 0x3c));
  }
  CRYPTO_free(group);
  return;
}
