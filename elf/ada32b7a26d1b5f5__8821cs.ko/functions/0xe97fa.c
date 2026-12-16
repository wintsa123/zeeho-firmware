// 功能：实现 phydm_nbi_setting：处理相关业务逻辑；调用 phydm_nbi_enable、printk、phydm_find_fc、phydm_find_intf_distance、phydm_set_nbi_reg，使用字符串 "Don\'t care"，并访问全局量 LAB_000e98ca，根据条件分支处理。
// 名称：phydm_nbi_setting
// 地址：0xe97fa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
phydm_nbi_setting(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c [2];

  local_1c[0] = 0x96c;
  local_20 = 0;
  if (param_2 == 2) {
LAB_000e98ca:
    phydm_nbi_enable(param_1,param_2);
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
    iVar1 = phydm_find_fc(param_1,param_3,param_4,param_6,local_1c);
    uVar3 = 0;
    if (iVar1 != 0) {
      iVar1 = phydm_find_intf_distance(param_1,param_4,local_1c[0],param_5,&local_20);
      if (iVar1 == 1) {
        phydm_set_nbi_reg(param_1,local_20,param_4);
        goto LAB_000e98ca;
      }
      uVar3 = 3;
    }
    phydm_nbi_enable(param_1,2);
  }
  return uVar3;
}
