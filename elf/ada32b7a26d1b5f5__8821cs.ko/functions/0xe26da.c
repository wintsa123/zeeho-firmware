// 功能：实现 phydm_nhm_get_utility：查询、读取或获取所需数据；调用 printk、phydm_nhm_cal_wgt、phydm_nhm_cal_nhm_env、__aeabi_uidiv、phydm_nhm_cal_wgt_avg，使用字符串 "%s%sRTW: [PHYDM] [warning] nhm_rpt_sum invali…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_get_utility
// 地址：0xe26da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_get_utility(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;

  if (*(byte *)(param_1 + 0x3f40) < *(byte *)(param_1 + 0x3f1f)) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [warning] nhm_rpt_sum invalid\n",&_LC1,&_LC1);
    }
    *(undefined1 *)(param_1 + 0x3f3c) = 0xff;
    *(undefined1 *)(param_1 + 0x3f3d) = 0xff;
    *(undefined1 *)(param_1 + 0x3f3e) = 0xff;
  }
  else {
    phydm_nhm_cal_wgt();
    bVar1 = *(byte *)(param_1 + 0x3f40);
    bVar2 = *(byte *)(param_1 + 0x3f1f);
    uVar5 = (uint)bVar1 - (uint)*(byte *)(param_1 + 0x3f2a) & 0xff;
    iVar4 = phydm_nhm_cal_nhm_env(param_1);
    *(char *)(param_1 + 0x3f3c) = (char)((((uint)bVar1 - (uint)bVar2 & 0xff) * 100 + 0x7f) / 0xff);
    *(char *)(param_1 + 0x3f3d) = (char)((iVar4 * 100 + 0x7fU) / 0xff);
    if ((*(int *)(param_1 + 0x3f08) == 0) && (*(int *)(param_1 + 0x3f0c) == 0)) {
      uVar3 = 0;
      if (*(ushort *)(param_1 + 0x3f38) != 0) {
        uVar3 = __aeabi_uidiv((uint)*(ushort *)(param_1 + 0x3f42) * 100 +
                              (uint)(*(ushort *)(param_1 + 0x3f38) >> 1));
      }
      *(undefined1 *)(param_1 + 0x3f3e) = uVar3;
    }
    else {
      *(undefined1 *)(param_1 + 0x3f3e) = 0xff;
    }
    *(char *)(param_1 + 0x3f48) = (char)((uVar5 * 100 + 0x7f) / 0xff);
    uVar3 = phydm_nhm_cal_wgt_avg(param_1,0,10,uVar5);
    *(undefined1 *)(param_1 + 0x3f47) = uVar3;
    uVar3 = phydm_nhm_cal_wgt_avg(param_1,0,0xb,*(undefined1 *)(param_1 + 0x3f40));
    *(undefined1 *)(param_1 + 0x3f49) = uVar3;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] nhm_ratio=%d, nhm_env_ratio=%d, nhm_level=%d, nhm_pwr=%d\n",&_LC1,&_LC1
           ,*(undefined1 *)(param_1 + 0x3f3c),*(undefined1 *)(param_1 + 0x3f3d),
           *(undefined1 *)(param_1 + 0x3f47),*(undefined1 *)(param_1 + 0x3f49));
  }
  return;
}
