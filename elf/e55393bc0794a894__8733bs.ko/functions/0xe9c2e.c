// 功能：实现 phydm_set_cck_pd_lv_type5：设置、写入或发送数据；调用 printk、odm_get_bb_reg、phydm_write_cck_pd_type5，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000e9c68，根据条件分支处理。
// 名称：phydm_set_cck_pd_lv_type5
// 地址：0xe9c2e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_cck_pd_lv_type5(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_set_cck_pd_lv_type5"),
      (*(uint *)(param_1 + 0x28) & 0x20) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv: (%d) -> (%d)\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x5f30),
           param_2);
  }
  iVar1 = odm_get_bb_reg(param_1,0x9b0,0xc);
  if (iVar1 == 0) {
LAB_000e9c68:
    if (param_2 != *(int *)(param_1 + 0x5f30)) {
      *(int *)(param_1 + 0x5f2c) = iVar1;
      *(undefined1 *)(param_1 + 0x5f25) = 1;
      *(int *)(param_1 + 0x5f30) = param_2;
      *(undefined4 *)(param_1 + 0x5f1c) = 0xffffffff;
      uVar2 = 0;
      goto LAB_000e9c8c;
    }
    if (*(char *)(param_1 + 0x5f25) != '\x01') {
      *(int *)(param_1 + 0x5f2c) = iVar1;
      *(undefined1 *)(param_1 + 0x5f25) = 1;
      *(int *)(param_1 + 0x5f30) = param_2;
      *(undefined4 *)(param_1 + 0x5f1c) = 0xffffffff;
      uVar2 = 0;
      goto LAB_000e9c8c;
    }
  }
  else {
    if (iVar1 != 1) {
      iVar1 = 2;
      goto LAB_000e9c68;
    }
    if (param_2 != *(int *)(param_1 + 0x5f30)) {
      *(undefined4 *)(param_1 + 0x5f2c) = 1;
      *(undefined1 *)(param_1 + 0x5f25) = 1;
      *(int *)(param_1 + 0x5f30) = param_2;
      *(undefined4 *)(param_1 + 0x5f1c) = 0xffffffff;
      uVar2 = 4;
      goto LAB_000e9c8c;
    }
    if (*(char *)(param_1 + 0x5f25) != '\x01') {
      *(undefined4 *)(param_1 + 0x5f2c) = 1;
      *(undefined1 *)(param_1 + 0x5f25) = 1;
      *(int *)(param_1 + 0x5f30) = param_2;
      *(undefined4 *)(param_1 + 0x5f1c) = 0xffffffff;
      uVar2 = 4;
      goto LAB_000e9c8c;
    }
  }
  if (*(int *)(param_1 + 0x5f2c) == iVar1) {
    if ((*(uint *)(param_1 + 0x28) & 0x20) == 0) {
      return;
    }
    if (rtw_drv_log_level < 4) {
      return;
    }
    printk("%s%sRTW: [PHYDM] stay in lv=%d\n",&_LC0,&_LC0,param_2);
    return;
  }
  *(int *)(param_1 + 0x5f2c) = iVar1;
  *(undefined1 *)(param_1 + 0x5f25) = 1;
  *(int *)(param_1 + 0x5f30) = param_2;
  *(undefined4 *)(param_1 + 0x5f1c) = 0xffffffff;
  if (iVar1 == 1) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
LAB_000e9c8c:
  phydm_write_cck_pd_type5(param_1,param_2,uVar2);
  return;
}
