// 功能：实现 phydm_init_hw_info_by_rfe：初始化、分配或创建对象并建立所需关联；调用 phydm_init_hw_info_by_rfe_type_8821c，根据条件分支处理，读写参数对象字段。
// 名称：phydm_init_hw_info_by_rfe
// 地址：0xd2954
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_init_hw_info_by_rfe(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x2000) != 0) {
    phydm_init_hw_info_by_rfe_type_8821c();
  }
  return;
}
