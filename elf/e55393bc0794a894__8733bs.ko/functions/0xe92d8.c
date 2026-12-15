// 功能：实现 phydm_write_cck_pd_type4：设置、写入或发送数据；调用 printk、parameters、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] write CCK CCA parameters(CS_…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_write_cck_pd_type4
// 地址：0xe92d8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_write_cck_pd_type4(int param_1,int param_2,int param_3)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] write CCK CCA parameters(CS_ratio & PD)\n",&_LC0,&_LC0);
  }
  if (param_3 == 0) {
    param_2 = param_2 + param_1 + 0x5f18;
    odm_set_bb_reg(param_1,0x1ac8,0xff,*(undefined1 *)(param_2 + 0x1c));
    odm_set_bb_reg(param_1,0x1ad0,0x1f,*(undefined1 *)(param_2 + 0x21));
  }
  else if (param_3 == 4) {
    param_2 = param_2 + param_1 + 0x5f18;
    odm_set_bb_reg(param_1,0x1acc,0xff,*(undefined1 *)(param_2 + 0x44));
    odm_set_bb_reg(param_1,0x1ad0,0x1f00000,*(undefined1 *)(param_2 + 0x49));
  }
  return;
}
