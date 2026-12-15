// 功能：实现 phydm_get_dbg_port_info：查询、读取或获取所需数据；调用 phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val、phydm_release_bb_dbg_port、odm_get_bb_reg、phydm_get_edcca_report，使用字符串 "%s%sRTW: [PHYDM] FA_Cnt: Dbg port 0x0 = 0x%x,…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_dbg_port_info
// 地址：0xd6f38
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_get_dbg_port_info(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    iVar2 = phydm_set_bb_dbg_port(param_1,1,0);
    if (iVar2 != 0) {
      uVar1 = phydm_get_bb_dbg_port_val(param_1);
      *(undefined4 *)(param_1 + 0x3e70) = uVar1;
      phydm_release_bb_dbg_port(param_1);
    }
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,0x2db4,0xffffffff);
    *(undefined4 *)(param_1 + 0x3e70) = uVar1;
  }
  iVar2 = phydm_get_edcca_report(param_1);
  *(bool *)(param_1 + 0x3e74) = iVar2 != 0;
  if (((*(uint *)(param_1 + 0x28) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] FA_Cnt: Dbg port 0x0 = 0x%x, EDCCA = %d\n",&_LC0,&_LC0,
           *(undefined4 *)(param_1 + 0x3e70),iVar2 != 0);
  }
  return;
}
