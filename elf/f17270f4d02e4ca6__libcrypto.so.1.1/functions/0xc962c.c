// 功能：实现 EC_GROUP_set_asn1_flag：设置、写入或发送数据；读写参数对象字段。
// 名称：EC_GROUP_set_asn1_flag
// 地址：0xc962c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_set_asn1_flag(EC_GROUP *group,int flag)

{
  *(int *)(group + 0x14) = flag;
  return;
}
