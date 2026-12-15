// 功能：通过过程链接表转发对 EC_GROUP_set_seed 的调用。
// 名称：EC_GROUP_set_seed
// 地址：0xe1688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t EC_GROUP_set_seed(EC_GROUP *param_1,uchar *param_2,size_t len)

{
  size_t sVar1;

  sVar1 = EC_GROUP_set_seed(param_1,param_2,len);
  return sVar1;
}
