// 功能：实现 _iqk_afe_setting_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [RF] [IQK]AFE restore for Normal mod…"，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_afe_setting_8733b
// 地址：0x102058
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_afe_setting_8733b(int param_1,int param_2)

{
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1c38,0xffffffff,0xffa1005e);
    odm_set_bb_reg(param_1,0x1830,0x40000000,1);
    odm_set_bb_reg(param_1,0x1e24,0x80000000,1);
    odm_set_bb_reg(param_1,0x2a24,0x2000,0);
    odm_set_bb_reg(param_1,0x1c68,0x1000000,0);
    odm_set_bb_reg(param_1,0x1864,0x80000000,0);
    odm_set_bb_reg(param_1,0x180c,0x8000000,0);
    odm_set_bb_reg(param_1,0x180c,0x40000000,0);
    odm_set_bb_reg(param_1,0x1880,0x200000,0);
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]AFE restore for Normal mode!!\n",&_LC7,&_LC7);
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
    if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [IQK]AFE setting for IQK mode!!!!\n",&_LC7,&_LC7);
    }
  }
  return;
}
