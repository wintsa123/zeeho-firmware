// 功能：通过过程链接表转发对 EC_KEY_set_group 的调用。
// 名称：EC_KEY_set_group
// 地址：0xe867c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_set_group(EC_KEY *key,EC_GROUP *group)

{
  int iVar1;

  iVar1 = EC_KEY_set_group(key,group);
  return iVar1;
}
