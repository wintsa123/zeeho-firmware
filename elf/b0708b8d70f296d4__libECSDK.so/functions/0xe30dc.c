// 功能：通过过程链接表转发对 EC_GROUP_get0_seed 的调用。
// 名称：EC_GROUP_get0_seed
// 地址：0xe30dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * EC_GROUP_get0_seed(EC_GROUP *x)

{
  uchar *puVar1;

  puVar1 = EC_GROUP_get0_seed(x);
  return puVar1;
}
