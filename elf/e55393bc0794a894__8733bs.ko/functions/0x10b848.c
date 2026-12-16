// 功能：实现 _txgapk_afe_setting_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [TXGAPK] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：_txgapk_afe_setting_8733b
// 地址：0x10b848
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _txgapk_afe_setting_8733b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [TXGAPK] ======>%s\n",&_LC3,&_LC3,"_txgapk_afe_setting_8733b",param_4);
  }
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1bd8,0x100000,0);
    odm_set_bb_reg(param_1,0x1bd8,3,0);
    odm_set_bb_reg(param_1,0x1bf0,3,0);
    odm_set_bb_reg(param_1,0x1b08,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1830,0x40000000,1);
    odm_set_bb_reg(param_1,0x1e24,0x80000000,1);
    odm_set_bb_reg(param_1,0x2a24,0x2000,0);
    odm_set_bb_reg(param_1,0x1c68,0x1000000,0);
    odm_set_bb_reg(param_1,0x1864,0x80000000,0);
    odm_set_bb_reg(param_1,0x180c,0x8000000,0);
    odm_set_bb_reg(param_1,0x180c,0x40000000,0);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0xffa1005e);
    if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [TXGAPK]Restore BB setting for AFE OFF\n",&_LC3,&_LC3);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x1b08,0xffffffff,0x80);
    odm_set_bb_reg(param_1,0x1e24,0x80000000,0);
    odm_set_bb_reg(param_1,0x1e28,0xf,1);
    odm_set_bb_reg(param_1,0x824,0xf0000,1);
    odm_set_bb_reg(param_1,0x1cd0,0xf0000000,7);
    odm_set_bb_reg(param_1,0x2a24,0x2000,1);
    odm_set_bb_reg(param_1,0x1c68,0x1000000,1);
    odm_set_bb_reg(param_1,0x1864,0x80000000,1);
    odm_set_bb_reg(param_1,0x180c,0x8000000,1);
    odm_set_bb_reg(param_1,0x180c,0x40000000,1);
    odm_set_bb_reg(param_1,0x1e24,0x20000,1);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0);
    odm_set_bb_reg(param_1,0x1830,0x40000000,0);
    odm_set_bb_reg(param_1,0x1860,0xf0000000,0xf);
    odm_set_bb_reg(param_1,0x1860,0xffff000,0x41);
    odm_set_bb_reg(param_1,0x9f0,0xffff,0xbbbb);
    odm_set_bb_reg(param_1,0x1d40,8,1);
    odm_set_bb_reg(param_1,0x1d40,7,3);
    odm_set_bb_reg(param_1,0x9b4,0x700,3);
    odm_set_bb_reg(param_1,0x9b4,0x3800,3);
    odm_set_bb_reg(param_1,0x9b4,0x1c000,3);
    odm_set_bb_reg(param_1,0x9b4,0xe0000,3);
    odm_set_bb_reg(param_1,0x1c20,0x20,1);
    odm_set_bb_reg(param_1,0x1c38,0xffffffff);
    if (((*(uint *)(param_1 + 0x27c8) & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [TXGAPK]BB setting for AFE ON\n",&_LC3,&_LC3);
    }
  }
  return;
}
