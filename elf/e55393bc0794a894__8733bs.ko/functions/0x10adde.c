// 功能：实现 _dpk_force_bypass_8733b：处理相关业务逻辑；调用 odm_write_1byte、odm_set_bb_reg、printk，使用字符串 "%s%sRTW: [RF] [DPK] DPK Force bypass !!! "，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_force_bypass_8733b
// 地址：0x10adde
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_force_bypass_8733b(int param_1)

{
  odm_write_1byte(param_1,0x1bcc,0);
  odm_set_bb_reg(param_1,0x1bbc,0x30000000,0);
  if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK] DPK Force bypass !!!\n",&_LC11,&_LC11);
  }
  return;
}
