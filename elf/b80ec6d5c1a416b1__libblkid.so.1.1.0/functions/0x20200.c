// 功能：读取并返回 param_1 偏移 0x14 处的字段。
// 名称：blkid_parttable_get_parent
// 地址：0x20200
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_parttable_get_parent(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}
