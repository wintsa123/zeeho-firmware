// 功能：实现 phydm_env_monitor_init：初始化、分配或创建对象并建立所需关联；调用 phydm_ccx_hw_restart、phydm_nhm_init、phydm_clm_init、phydm_fahm_init、phydm_ifs_clm_restart，根据条件分支处理，读写参数对象字段。
// 名称：phydm_env_monitor_init
// 地址：0xe86c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_env_monitor_init(int param_1)

{
  phydm_ccx_hw_restart();
  phydm_nhm_init(param_1);
  phydm_clm_init(param_1);
  phydm_fahm_init(param_1);
  if ((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) {
    phydm_ifs_clm_restart(param_1);
    phydm_ifs_clm_init(param_1);
    if ((*(uint *)(param_1 + 0x50) & 0x1340000) != 0) {
      phydm_edcca_clm_init(param_1);
    }
  }
  return;
}
