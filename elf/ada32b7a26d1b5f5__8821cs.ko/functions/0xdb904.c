// 功能：实现 phydm_get_cfo_info：查询、读取或获取所需数据；调用 phydm_get_cfo_info_ac，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_cfo_info
// 地址：0xdb904
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_cfo_info(int param_1)

{
  if (*(char *)(param_1 + 0x58) == '\x01') {
    phydm_get_cfo_info_ac();
  }
  return;
}
