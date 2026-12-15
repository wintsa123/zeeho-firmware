// 功能：通过过程链接表转发对 EC_GROUP_new 的调用。
// 名称：EC_GROUP_new
// 地址：0xe6310
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new(EC_METHOD *meth)

{
  EC_GROUP *pEVar1;

  pEVar1 = EC_GROUP_new(meth);
  return pEVar1;
}
