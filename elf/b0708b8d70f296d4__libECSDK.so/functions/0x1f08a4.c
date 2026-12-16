// 功能：实现 policy_cache_free：清理、释放相关资源或注销对象；调用 policy_data_free、sk_pop_free、CRYPTO_free，根据条件分支处理。
// 名称：policy_cache_free
// 地址：0x1f08a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void policy_cache_free(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    policy_data_free();
  }
  if ((_STACK *)param_1[1] != (_STACK *)0x0) {
    sk_pop_free((_STACK *)param_1[1],policy_data_free);
  }
  CRYPTO_free(param_1);
  return;
}
