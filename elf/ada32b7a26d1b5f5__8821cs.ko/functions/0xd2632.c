// 功能：实现 query_phydm_txbf_parameters：查询、读取或获取所需数据；调用 query_phydm_txbf_parameters_8821c，根据条件分支处理，读写参数对象字段。
// 名称：query_phydm_txbf_parameters
// 地址：0xd2632
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void query_phydm_txbf_parameters(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0x2000) {
    query_phydm_txbf_parameters_8821c(param_1);
  }
  return;
}
