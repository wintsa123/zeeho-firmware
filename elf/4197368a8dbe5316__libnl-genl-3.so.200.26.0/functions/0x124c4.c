// 功能：实现 genl_family_get_name：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：genl_family_get_name
// 地址：0x124c4
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_family_get_name(int param_1)

{
  if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 0x2a;
  }
  return param_1;
}
