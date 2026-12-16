// 功能：实现 EC_GROUP_get_asn1_flag：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_GROUP_get_asn1_flag
// 地址：0xc9630
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_GROUP_get_asn1_flag(EC_GROUP *group)

{
  return *(int *)(group + 0x14);
}
