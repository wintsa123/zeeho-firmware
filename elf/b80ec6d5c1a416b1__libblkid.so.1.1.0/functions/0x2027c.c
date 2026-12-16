// 功能：实现 blkid_partition_is_extended：检查条件或比较数据并返回判断结果；调用 FUN_00020214，返回处理结果。
// 名称：blkid_partition_is_extended
// 地址：0x2027c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

bool blkid_partition_is_extended(void)

{
  int iVar1;

  iVar1 = FUN_00020214();
  return iVar1 == 0x45;
}
