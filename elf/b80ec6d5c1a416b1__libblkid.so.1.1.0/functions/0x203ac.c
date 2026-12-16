// 功能：读取并返回 param_1 指向的值。
// 名称：blkid_partition_get_start
// 地址：0x203ac
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_partition_get_start(undefined8 *param_1)

{
  return *param_1;
}
