// 功能：实现 nl_cache_ops_get：查询、读取或获取所需数据；读写参数对象字段。
// 名称：nl_cache_ops_get
// 地址：0x19fc4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_ops_get(int param_1)

{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}
