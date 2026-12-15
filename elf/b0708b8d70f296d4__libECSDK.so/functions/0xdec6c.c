// 功能：通过过程链接表转发对 EC_GROUP_get_asn1_flag 的调用。
// 名称：EC_GROUP_get_asn1_flag
// 地址：0xdec6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_GROUP_get_asn1_flag(EC_GROUP *group)

{
  int iVar1;

  iVar1 = EC_GROUP_get_asn1_flag(group);
  return iVar1;
}
