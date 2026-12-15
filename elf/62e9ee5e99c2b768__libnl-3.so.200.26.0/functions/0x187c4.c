// 功能：实现 nl_cache_set_flags：设置、写入或发送数据；读写参数对象字段。
// 名称：nl_cache_set_flags
// 地址：0x187c4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_set_flags(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | param_2;
  return;
}
