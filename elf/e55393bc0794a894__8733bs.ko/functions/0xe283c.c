// 功能：实现 phydm_nhm_get_utility：查询、读取或获取所需数据；调用 printk、phydm_nhm_cal_wgt、phydm_nhm_cal_nhm_env、phydm_ccx_get_rpt_ratio、phydm_nhm_cal_wgt_avg，使用字符串 "%s%sRTW: [PHYDM] [warning] nhm_rpt_sum invali…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_nhm_get_utility
// 地址：0xe283c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nhm_get_utility(int param_1)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  char cVar5;

  if (*(byte *)(param_1 + 0x6160) < *(byte *)(param_1 + 0x613f)) {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [warning] nhm_rpt_sum invalid\n",&_LC3,&_LC3);
    }
    *(undefined1 *)(param_1 + 0x615c) = 0xff;
    *(undefined1 *)(param_1 + 0x615d) = 0xff;
    *(undefined1 *)(param_1 + 0x615e) = 0xff;
  }
  else {
    phydm_nhm_cal_wgt();
    cVar1 = *(char *)(param_1 + 0x6160);
    cVar2 = *(char *)(param_1 + 0x613f);
    cVar5 = cVar1 - *(char *)(param_1 + 0x614a);
    uVar4 = phydm_nhm_cal_nhm_env(param_1);
    uVar3 = phydm_ccx_get_rpt_ratio(param_1,cVar1 - cVar2,0xff);
    *(undefined1 *)(param_1 + 0x615c) = uVar3;
    uVar3 = phydm_ccx_get_rpt_ratio(param_1,uVar4,0xff);
    *(undefined1 *)(param_1 + 0x615d) = uVar3;
    uVar3 = 0xff;
    if (*(int *)(param_1 + 0x6128) == 0) {
      uVar3 = 0xff;
      if (*(int *)(param_1 + 0x612c) == 0) {
        uVar3 = phydm_ccx_get_rpt_ratio
                          (param_1,*(undefined2 *)(param_1 + 0x6162),
                           *(undefined2 *)(param_1 + 0x6158));
      }
    }
    *(undefined1 *)(param_1 + 0x615e) = uVar3;
    uVar3 = phydm_ccx_get_rpt_ratio(param_1,cVar5,0xff);
    *(undefined1 *)(param_1 + 0x6168) = uVar3;
    uVar3 = phydm_nhm_cal_wgt_avg(param_1,0,10,cVar5);
    *(undefined1 *)(param_1 + 0x6167) = uVar3;
    uVar3 = phydm_nhm_cal_wgt_avg(param_1,0,0xb,*(undefined1 *)(param_1 + 0x6160));
    *(undefined1 *)(param_1 + 0x6169) = uVar3;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] nhm_ratio=%d, nhm_env_ratio=%d, nhm_level=%d, nhm_pwr=%d\n",&_LC3,&_LC3
           ,*(undefined1 *)(param_1 + 0x615c),*(undefined1 *)(param_1 + 0x615d),
           *(undefined1 *)(param_1 + 0x6167),*(undefined1 *)(param_1 + 0x6169));
  }
  return;
}
