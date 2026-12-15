// 功能：实现 genl_family_set_hdrsize：设置、写入或发送数据；读写参数对象字段。
// 名称：genl_family_set_hdrsize
// 地址：0x12530
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void genl_family_set_hdrsize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 8;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
