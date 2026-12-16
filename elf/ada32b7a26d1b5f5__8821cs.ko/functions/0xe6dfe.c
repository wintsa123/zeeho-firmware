// 功能：实现 phydm_set_cckpd_lv_type2：设置、写入或发送数据；调用 printk、odm_get_bb_reg、phydm_write_cck_pd_type2，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000e6f36，根据条件分支处理。
// 名称：phydm_set_cckpd_lv_type2
// 地址：0xe6dfe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_cckpd_lv_type2(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;

  if (((((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_set_cckpd_lv_type2"),
      (*(uint *)(param_1 + 0x28) & 0x20) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv: (%d) -> (%d)\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x3dac),
           param_2);
  }
  iVar2 = odm_get_bb_reg(param_1,0xa2c,0x40000);
  if (iVar2 == 0) {
    cVar1 = '\x01';
  }
  else {
    iVar2 = odm_get_bb_reg(param_1,0xa2c,0x400000);
    if (iVar2 == 0) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\x02';
    }
  }
  if ((*(int *)(param_1 + 0x3dac) == param_2) && (*(char *)(param_1 + 0x3da1) == cVar1)) {
    if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] stay in lv=%d\n",&_LC0,&_LC0,param_2);
    return;
  }
  *(char *)(param_1 + 0x3da1) = cVar1;
  *(int *)(param_1 + 0x3dac) = param_2;
  *(undefined4 *)(param_1 + 0x3d98) = 0xffffffff;
  if (param_2 == 4) {
    bVar4 = *(char *)(param_1 + 0x3db1) + 8;
    bVar5 = 5;
    uVar3 = 0xd;
LAB_000e6f36:
    if (cVar1 != '\x02') goto LAB_000e6f3a;
    if (bVar4 < bVar5) {
      bVar4 = 0;
      goto LAB_000e6f3a;
    }
  }
  else {
    if (param_2 == 3) {
      bVar4 = *(char *)(param_1 + 0x3db1) + 6;
      bVar5 = 4;
      uVar3 = 0xd;
      goto LAB_000e6f36;
    }
    if (param_2 == 2) {
      bVar4 = *(char *)(param_1 + 0x3db1) + 4;
      bVar5 = 3;
      uVar3 = 0xd;
      goto LAB_000e6f36;
    }
    if (param_2 == 1) {
      bVar4 = *(char *)(param_1 + 0x3db1) + 2;
      bVar5 = 1;
      uVar3 = 7;
      goto LAB_000e6f36;
    }
    bVar4 = 0;
    uVar3 = 0;
    if (param_2 == 0) {
      bVar4 = *(byte *)(param_1 + 0x3db1);
      uVar3 = 3;
    }
    if (cVar1 != '\x02') goto LAB_000e6f3a;
    bVar5 = 0;
  }
  bVar4 = bVar4 - bVar5;
LAB_000e6f3a:
  phydm_write_cck_pd_type2(param_1,uVar3,bVar4);
  return;
}
