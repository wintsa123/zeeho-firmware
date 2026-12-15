// 功能：实现 phydm_nbi_setting_jgr3：处理相关业务逻辑；调用 phydm_nbi_reset_jgr3、phydm_nbi_enable_jgr3、printk、phydm_find_fc、phydm_find_intf_distance_jgr3，使用字符串 "Don\'t care"，并访问全局量 LAB_000ed4e4，根据条件分支处理。
// 名称：phydm_nbi_setting_jgr3
// 地址：0xed458
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_nbi_setting_jgr3
          (int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6,
          undefined1 param_7)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;

  local_1c = 0x96c;
  local_20 = 0;
  if (param_2 == 2) {
    phydm_nbi_reset_jgr3();
LAB_000ed4e4:
    phydm_nbi_enable_jgr3(param_1,param_2,param_7);
    uVar3 = 1;
  }
  else {
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      if ((param_3 < 0xf && param_4 != 0x14) && (param_6 != 0)) {
        pcVar2 = "H";
        if (param_6 != 2) {
          pcVar2 = "L";
        }
      }
      else {
        pcVar2 = "Don\'t care";
      }
      printk("%s%sRTW: [PHYDM] [Set NBI] CH = ((%d)), BW = ((%d)), f_intf = ((%d)), Scnd_CH = ((%s))\n"
             ,&_LC6,&_LC6,param_3,param_4,param_5,pcVar2);
    }
    iVar1 = phydm_find_fc(param_1,param_3,param_4,param_6,&local_1c);
    uVar3 = 0;
    if (iVar1 != 0) {
      iVar1 = phydm_find_intf_distance_jgr3(param_1,param_4,local_1c,param_5,&local_20);
      if (iVar1 == 1) {
        if (param_5 < (uint)(local_1c * 1000)) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        phydm_set_nbi_reg_jgr3(param_1,local_20,uVar3,param_7);
        goto LAB_000ed4e4;
      }
      uVar3 = 3;
    }
    phydm_nbi_enable_jgr3(param_1,2,param_7);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x2004000) != 0) {
    odm_set_bb_reg(param_1,0x1d3c,0x80000,0);
  }
  return uVar3;
}
