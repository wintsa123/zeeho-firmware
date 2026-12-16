// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：blkid_parttable_get_offset
// 地址：0x20204
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_parttable_get_offset(int param_1)

{
  return *(undefined8 *)(param_1 + 8);
}
