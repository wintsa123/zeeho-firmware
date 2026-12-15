// 功能：实现 phydm_enhance_mntr_trigger：处理相关业务逻辑；调用 printk、phydm_nhm_mntr_set、phydm_clm_mntr_set、phydm_fahm_mntr_set、phydm_ifs_clm_mntr_set，使用字符串 "%s%sRTW: [PHYDM] [%s] ======> "，并访问全局量 LAB_000e7584，根据条件分支处理。
// 名称：phydm_enhance_mntr_trigger
// 地址：0xe7438
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_enhance_mntr_trigger
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;

  if ((*(uint *)(param_1 + 0x50) & 0x334e080) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1340000) == 0) {
    return 0;
  }
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] ======>\n",&_LC3,&_LC3,"phydm_enhance_mntr_trigger");
  }
  iVar5 = phydm_nhm_mntr_set(param_1,param_2);
  if (*(int *)(param_1 + 0x6184) == 1) {
    iVar9 = phydm_clm_mntr_set(param_1,param_3);
    iVar6 = phydm_fahm_mntr_set(param_1,param_4);
    iVar7 = phydm_ifs_clm_mntr_set(param_1,param_5);
    uVar8 = 0;
    if (iVar5 != 0) {
      uVar8 = 0;
      goto LAB_000e7584;
    }
  }
  else {
    if (*(int *)(param_1 + 0x6184) == 2) {
      phydm_clm_h2c(param_1,0xffff,1);
      uVar8 = 2;
    }
    else {
      uVar8 = 0;
    }
    iVar6 = phydm_fahm_mntr_set(param_1,param_4);
    iVar7 = phydm_ifs_clm_mntr_set(param_1,param_5);
    if (iVar5 == 0) goto LAB_000e74ba;
    iVar9 = 0;
LAB_000e7584:
    phydm_nhm_trigger(param_1);
    uVar8 = uVar8 | 1;
  }
  if (iVar9 != 0) {
    phydm_clm_trigger(param_1);
    uVar8 = uVar8 | 2;
  }
LAB_000e74ba:
  if (iVar6 != 0) {
    phydm_fahm_trigger(param_1);
    uVar8 = uVar8 | 4;
  }
  if (iVar7 != 0) {
    phydm_ifs_clm_trigger(param_1);
    uVar8 = uVar8 | 8;
  }
  uVar10 = odm_get_current_time(param_1);
  *(undefined8 *)(param_1 + 0x6118) = uVar10;
  uVar1 = *(undefined1 *)(param_1 + 0x6166);
  *param_6 = uVar1;
  uVar2 = *(undefined1 *)(param_1 + 0x6188);
  param_6[1] = uVar2;
  uVar3 = *(undefined1 *)(param_1 + 0x61c1);
  param_6[2] = uVar3;
  uVar4 = *(undefined1 *)(param_1 + 0x61e9);
  param_6[3] = uVar4;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] rpt_stamp{NHM, CLM, FAHM, IFS_CLM}={%d, %d, %d, %d}\n\n",&_LC3,&_LC3,
           uVar1,uVar2,uVar3,uVar4);
  }
  return uVar8;
}
