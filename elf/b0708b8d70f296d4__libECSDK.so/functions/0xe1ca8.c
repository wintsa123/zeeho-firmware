// 功能：通过过程链接表转发对 EC_GROUP_get_seed_len 的调用。
// 名称：EC_GROUP_get_seed_len
// 地址：0xe1ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t EC_GROUP_get_seed_len(EC_GROUP *param_1)

{
  size_t sVar1;

  sVar1 = EC_GROUP_get_seed_len(param_1);
  return sVar1;
}
