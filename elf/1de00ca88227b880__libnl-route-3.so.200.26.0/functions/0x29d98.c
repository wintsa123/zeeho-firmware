// 功能：实现 rtnl_cls_set_prio：设置、写入或发送数据；读写参数对象字段，使用常量 0x8000。
// 名称：rtnl_cls_set_prio
// 地址：0x29d98
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cls_set_prio(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xd0) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x8000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
