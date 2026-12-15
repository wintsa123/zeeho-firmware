// 功能：实现 EC_GROUP_set_curve_name：设置、写入或发送数据；读写参数对象字段。
// 名称：EC_GROUP_set_curve_name
// 地址：0xc9624
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_GROUP_set_curve_name(EC_GROUP *group,int nid)

{
  *(int *)(group + 0x10) = nid;
  return;
}
