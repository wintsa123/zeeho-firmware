// 功能：实现 phydm_get_per_path_anapar_jgr3：查询、读取或获取所需数据；调用 printk、odm_get_bb_reg、odm_set_bb_reg、phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val，使用字符串 "%s%sRTW: path-%d: "，并访问全局量 LAB_000cb828，根据条件分支处理。
// 名称：phydm_get_per_path_anapar_jgr3
// 地址：0xcb768
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_per_path_anapar_jgr3
               (undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 *param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_38;

  uVar3 = *param_3;
  uVar4 = *param_5;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: path-%d:\n",&_LC0,&_LC0,param_2);
  }
  uVar7 = 0x9f0;
  uVar6 = 0x1830;
  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar7 = 0xbf0;
      uVar6 = 0x4130;
    }
    else if (param_2 == 2) {
      uVar7 = 0xdf0;
      uVar6 = 0x5230;
    }
    else if (param_2 == 3) {
      uVar7 = 0xff0;
      uVar6 = 0x5330;
    }
    else {
      uVar7 = 0;
      uVar6 = 0;
    }
  }
  uVar1 = odm_get_bb_reg(param_1,uVar6,0xf00000);
  odm_set_bb_reg(param_1,uVar6,0x38000000,5);
  iVar5 = 0;
  local_38 = 0;
  do {
    odm_set_bb_reg(param_1,uVar6,0xf00000,iVar5);
    iVar2 = phydm_set_bb_dbg_port(param_1,3,uVar7);
    if (iVar2 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: state:0x%x = read dbg_port error!\n",&_LC0,&_LC0,iVar5);
        goto LAB_000cb828;
      }
    }
    else {
      local_38 = phydm_get_bb_dbg_port_val(param_1);
      phydm_release_bb_dbg_port(param_1);
LAB_000cb828:
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: state:0x%x = control_bb:0x%x pow_bb:0x%x\n",&_LC0,&_LC0,iVar5,
               (local_38 & 0xfffff) >> 4,local_38 & 0xf);
      }
    }
    iVar5 = iVar5 + 1;
    if (iVar5 == 0x10) {
      odm_set_bb_reg(param_1,uVar6,0xf00000,uVar1);
      odm_set_bb_reg(param_1,uVar6,0x38000000,6);
      *param_3 = uVar3;
      *param_5 = uVar4;
      return;
    }
  } while( true );
}
