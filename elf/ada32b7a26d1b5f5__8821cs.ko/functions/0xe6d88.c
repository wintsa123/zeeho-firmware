// 功能：实现 phydm_write_cck_pd_type2：设置、写入或发送数据；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s] pd_th=0x%x, cs_ratio=0x…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_write_cck_pd_type2
// 地址：0xe6d88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_write_cck_pd_type2(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s] pd_th=0x%x, cs_ratio=0x%x\n",&_LC0,&_LC0,
           "phydm_write_cck_pd_type2",param_2,param_3);
  }
  odm_set_bb_reg(param_1,0xa08,0x3f0000,param_2);
  odm_set_bb_reg(param_1,0xaa8,0x1f0000,param_3);
  *(char *)(param_1 + 0x3d95) = (char)param_2;
  *(char *)(param_1 + 0x3db0) = (char)param_3;
  return;
}
