// 功能：通过过程链接表转发对 EC_GROUP_set_asn1_flag 的调用。
// 名称：EC_GROUP_set_asn1_flag
// 地址：0xe3a58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_GROUP_set_asn1_flag(EC_GROUP *group,int flag)

{
  EC_GROUP_set_asn1_flag(group,flag);
  return;
}
