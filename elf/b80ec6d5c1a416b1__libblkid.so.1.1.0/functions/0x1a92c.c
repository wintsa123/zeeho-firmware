// 功能：实现 blkid_probe_get_sectors：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：blkid_probe_get_sectors
// 地址：0x1a92c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_probe_get_sectors(int param_1)

{
  return CONCAT44(*(uint *)(param_1 + 0x14) >> 9,
                  *(uint *)(param_1 + 0x10) >> 9 | *(uint *)(param_1 + 0x14) << 0x17);
}
