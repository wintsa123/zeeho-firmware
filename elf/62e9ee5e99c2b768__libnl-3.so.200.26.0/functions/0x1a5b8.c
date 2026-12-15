// 功能：实现 nl_data_get：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：nl_data_get
// 地址：0x1a5b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_data_get(int *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  return param_1[1];
}
