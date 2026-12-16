// 功能：实现 halrf_get_online_tssi_de_8733b：查询、读取或获取所需数据；调用 printk、_halrf_tssi_get_targetpower_8733b、phydm_get_tssi_trim_de、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，并访问全局量 LAB_00105104，根据条件分支处理。
// 名称：halrf_get_online_tssi_de_8733b
// 地址：0x105088
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint halrf_get_online_tssi_de_8733b(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"halrf_get_online_tssi_de_8733b");
  }
  iVar1 = _halrf_tssi_get_targetpower_8733b(param_1);
  if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) {
    if (param_3 < 0x55f1) {
      iVar1 = ((iVar1 * -10 + param_3) * 8) / 1000;
      goto LAB_00105104;
    }
LAB_0010528c:
    iVar1 = ((iVar1 * -10 + 22000) * 8) / 1000;
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (22000 < param_3) {
LAB_00105244:
        iVar1 = ((iVar1 * -10 + 22000) * 8) / 1000;
        goto LAB_00105104;
      }
      iVar1 = ((iVar1 * -10 + param_3) * 8) / 1000;
    }
    else {
      printk("%s%sRTW: [RF] [TSSI]pout = 0x%x\n",&_LC2,&_LC2,param_3);
      if (22000 < param_3) {
        if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_0010528c;
        if (rtw_drv_log_level < 4) goto LAB_00105244;
        printk("%s%sRTW: [RF] [TSSI] Out of range,pout2 = 0x%x\n",&_LC2,&_LC2,22000);
        param_3 = 22000;
      }
      iVar1 = ((iVar1 * -10 + param_3) * 8) / 1000;
      if ((*(uint *)(param_1 + 0x27c8) & 1) == 0) goto LAB_00105104;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [RF] [RF][TSSI] pout = 0x%x,de = 0x%x\n",&_LC2,&_LC2,param_3,iVar1);
    }
  }
LAB_00105104:
  iVar2 = phydm_get_tssi_trim_de(param_1,param_2);
  if (param_2 == 0) {
    uVar3 = odm_get_bb_reg(param_1,0x4334,0xff00000);
  }
  else {
    uVar3 = odm_get_bb_reg(param_1,0x4344,0xff00000);
  }
  if ((uVar3 & 0x80) != 0) {
    uVar3 = uVar3 | 0xffffff00;
  }
  uVar3 = (iVar1 - iVar2) + uVar3;
  if ((uVar3 & 0x80) != 0) {
    uVar3 = uVar3 | 0xffffff00;
  }
  *(char *)(param_1 + 0x2eef) = (char)uVar3;
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI]tssi->tssi_de = 0x%x\n",&_LC2,&_LC2);
  }
  return uVar3;
}
