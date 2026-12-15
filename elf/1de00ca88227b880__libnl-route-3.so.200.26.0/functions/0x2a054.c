// 功能：实现 rtnl_cls_cache_set_tc_params：设置、写入或发送数据；读写参数对象字段。
// 名称：rtnl_cls_cache_set_tc_params
// 地址：0x2a054
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cls_cache_set_tc_params(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}
