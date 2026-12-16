// 功能：实现 phydm_set_cck_pd_lv_type4：设置、写入或发送数据；调用 printk、odm_get_bb_reg、phydm_write_cck_pd_type4，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_cck_pd_lv_type4
// 地址：0xe936e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_cck_pd_lv_type4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if (((((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_set_cck_pd_lv_type4"),
      (*(uint *)(param_1 + 0x28) & 0x20) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] lv: (%d) -> (%d)\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x5f30),
           param_2);
  }
  cVar1 = odm_get_bb_reg(param_1,0x1a2c,0x60000);
  cVar1 = cVar1 + '\x01';
  iVar2 = odm_get_bb_reg(param_1,0x9b0,0xc);
  if ((iVar2 != 0) && (iVar2 != 1)) {
    iVar2 = 2;
  }
  if (((*(int *)(param_1 + 0x5f30) == param_2) && (*(char *)(param_1 + 0x5f25) == cVar1)) &&
     (*(int *)(param_1 + 0x5f2c) == iVar2)) {
    if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] stay in lv=%d\n",&_LC0,&_LC0,param_2);
    }
  }
  else {
    *(int *)(param_1 + 0x5f2c) = iVar2;
    *(char *)(param_1 + 0x5f25) = cVar1;
    *(int *)(param_1 + 0x5f30) = param_2;
    *(undefined4 *)(param_1 + 0x5f1c) = 0xffffffff;
    if (cVar1 == '\x01') {
      uVar3 = 0;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          uVar3 = 4;
        }
        else {
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = 1;
    }
    phydm_write_cck_pd_type4(param_1,param_2,uVar3);
  }
  return;
}
