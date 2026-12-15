// 功能：实现 blkid_probe_enable_topology：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：blkid_probe_enable_topology
// 地址：0x28904
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_probe_enable_topology(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  return 0;
}
