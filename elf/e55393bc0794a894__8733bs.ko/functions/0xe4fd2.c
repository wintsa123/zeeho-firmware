// 功能：实现 phydm_fahm_cal_wgt_avg：处理相关业务逻辑；调用 printk、__aeabi_idiv、pwr、__aeabi_uidiv，使用字符串 "%s%sRTW: [PHYDM] [WARNING]end_i is larger tha…"，并访问全局量 LAB_000e500c，根据条件分支处理。
// 名称：phydm_fahm_cal_wgt_avg
// 地址：0xe4fd2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_fahm_cal_wgt_avg(int param_1,uint param_2,uint param_3,int param_4,short param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
    if (param_4 == 0) {
      return 0;
    }
    if (0xb < param_3) {
      return 0;
    }
  }
  else if (rtw_drv_log_level < 4) {
    if (param_4 == 0) {
      return 0;
    }
    if (0xb < param_3) {
LAB_000e500c:
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] [WARNING]end_i is larger than 11!!\n",&_LC3,&_LC3);
      return 0;
    }
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_fahm_cal_wgt_avg");
    if (param_4 == 0) {
      if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] rpt_sum = 0, don\'t need to update\n",&_LC3,&_LC3);
      return 0;
    }
    if (0xb < param_3) {
      if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
        return 0;
      }
      goto LAB_000e500c;
    }
  }
  if (param_3 < param_2) {
    uVar4 = 0;
LAB_000e510a:
    uVar1 = 0;
    if (param_5 != 0) {
      uVar1 = __aeabi_idiv(param_4 * 100,param_5);
    }
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] valid: ((%d)) percent, pwr(RSSI)=((%d))\n",&_LC3,&_LC3,uVar1,uVar4);
    }
    return uVar4;
  }
  iVar2 = 0;
LAB_000e50be:
  if (param_2 == 0) {
    uVar4 = *(byte *)(param_1 + 0x6194) - 2;
    iVar3 = (uint)*(ushort *)(param_1 + 0x61a0) * (uVar4 & ~((int)uVar4 >> 0x1f));
  }
  else {
    if (param_2 == 0xb) {
      iVar2 = (uint)*(ushort *)(param_1 + 0x61b6) * (*(byte *)(param_1 + 0x619e) + 2) + iVar2;
LAB_000e50f8:
      uVar4 = __aeabi_uidiv(iVar2,param_4);
      if (uVar4 < 0x15) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uVar4 >> 1) - 10 & 0xff;
      }
      goto LAB_000e510a;
    }
    iVar3 = param_1 + 0x6100 + param_2;
    iVar3 = (int)((uint)*(ushort *)(param_1 + 0x6100 + (param_2 + 0x50) * 2) *
                 ((uint)*(byte *)(iVar3 + 0x94) + (uint)*(byte *)(iVar3 + 0x93))) >> 1;
  }
  iVar2 = iVar2 + iVar3;
  if (param_3 == param_2) goto LAB_000e50f8;
  param_2 = param_2 + 1 & 0xff;
  goto LAB_000e50be;
}
