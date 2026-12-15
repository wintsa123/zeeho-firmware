// 功能：实现 blkid_partition_get_uuid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：blkid_partition_get_uuid
// 地址：0x2035c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_partition_get_uuid(int param_1)

{
  if (*(char *)(param_1 + 0x4c) == '\0') {
    return 0;
  }
  return param_1 + 0x4c;
}
