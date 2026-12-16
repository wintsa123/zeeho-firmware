// 功能：实现 phydm_get_csi_table_jgr3：查询、读取或获取所需数据；调用 odm_set_bb_reg、phydm_set_bb_dbg_port、printk、phydm_get_bb_dbg_port_val、phydm_release_bb_dbg_port，使用字符串 "%s%sRTW: table_idx:0x%x = read dbg_port error…"，并访问全局量 LAB_000cb916，根据条件分支处理。
// 名称：phydm_get_csi_table_jgr3
// 地址：0xcb8b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_csi_table_jgr3
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar2 = *param_2;
  uVar3 = *param_4;
  odm_set_bb_reg(param_1,0x1ee8,3);
  odm_set_bb_reg(param_1,0x1d94,0xc0000000,2);
  iVar4 = 0;
  uVar5 = 0;
  do {
    odm_set_bb_reg(param_1,0x1d94,0xff0000,iVar4);
    iVar1 = phydm_set_bb_dbg_port(param_1,3,0x39e);
    if (iVar1 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: table_idx:0x%x = read dbg_port error!\n",&_LC0,&_LC0,iVar4);
        goto LAB_000cb916;
      }
    }
    else {
      uVar5 = phydm_get_bb_dbg_port_val(param_1);
      phydm_release_bb_dbg_port(param_1);
LAB_000cb916:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: table_idx: 0x%x = 0x%x\n",&_LC0,&_LC0,iVar4,uVar5 >> 0x18);
      }
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 0x80) {
      odm_set_bb_reg(param_1,0x1d94,0xc0000000,1);
      odm_set_bb_reg(param_1,0x1ee8,3,0);
      *param_2 = uVar2;
      *param_4 = uVar3;
      return;
    }
  } while( true );
}
