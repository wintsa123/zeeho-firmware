// 功能：读取并返回 param_1 偏移 0x48 处的字段。
// 名称：blkid_partition_get_partno
// 地址：0x2036c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_partition_get_partno(int param_1)

{
  return *(undefined4 *)(param_1 + 0x48);
}
