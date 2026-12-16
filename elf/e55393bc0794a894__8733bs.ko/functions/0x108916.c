// 功能：实现 _dpk_set_hwtx_8733b：设置、写入或发送数据；调用 phydm_set_pmac_tx、phydm_set_tmac_tx、printk、phydm_reset_bb_hw_cnt，使用字符串 "%s%sRTW: [RF] [DPK] S%d Stop pmac_tx and turn…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_set_hwtx_8733b
// 地址：0x108916
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_set_hwtx_8733b(int param_1,undefined4 param_2,byte param_3,int param_4)

{
  byte local_44 [4];
  undefined1 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined2 local_2c;

  if (param_4 == 0) {
    local_44[0] = local_44[0] & 0xfe;
    phydm_set_pmac_tx(param_1,local_44,param_2);
    phydm_set_tmac_tx(param_1);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] S%d Stop pmac_tx and turn on true mac mode.\n",&_LC11,&_LC11,
             param_2);
    }
  }
  else {
    local_44[0] = local_44[0] & 0xf1 | 3;
    local_44[3] = local_44[3] & 0xe1 | (param_3 & 7) << 2;
    local_44[2] = 0;
    local_40 = 0;
    local_44[1] = 0x13;
    local_3c = 0x14;
    local_2c = 1000;
    local_3e = 5;
    local_38 = 0;
    phydm_reset_bb_hw_cnt();
    phydm_set_pmac_tx(param_1,local_44,param_2);
    if (((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [RF] [DPK] S%d Start pmac_tx mode.\n",&_LC11,&_LC11,param_2);
    }
  }
  return;
}
