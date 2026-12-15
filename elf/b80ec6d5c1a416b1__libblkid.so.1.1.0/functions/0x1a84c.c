// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：blkid_probe_get_devno
// 地址：0x1a84c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 blkid_probe_get_devno(int param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}
