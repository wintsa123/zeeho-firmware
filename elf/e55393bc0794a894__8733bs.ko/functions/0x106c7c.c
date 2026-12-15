// 功能：实现 _tssi_set_hwtx_8733b：设置、写入或发送数据；调用 phydm_set_pmac_tx、phydm_set_tmac_tx、phydm_reset_bb_hw_cnt，根据条件分支处理。
// 名称：_tssi_set_hwtx_8733b
// 地址：0x106c7c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _tssi_set_hwtx_8733b
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  byte local_44;
  undefined1 local_43;
  undefined1 local_42;
  byte local_41;
  undefined1 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_30;
  byte local_2e;
  undefined2 local_2c;

  if (param_5 == '\0') {
    local_44 = local_44 & 0xfe;
    phydm_set_pmac_tx(param_1,&local_44,param_2);
    phydm_set_tmac_tx(param_1);
  }
  else {
    local_44 = local_44 & 0xf1 | 3;
    local_41 = local_41 & 0xe1;
    local_42 = 0;
    local_40 = 0;
    local_43 = (undefined1)param_3;
    local_2c = 1000;
    local_3e = 5;
    local_38 = 0;
    if (param_3 == 3) {
      local_30 = 0x6e;
      local_2e = local_2e | 1;
      local_38 = 1000;
      local_2c = 8000;
    }
    local_3c = param_4;
    phydm_reset_bb_hw_cnt(param_1);
    phydm_set_pmac_tx(param_1,&local_44,param_2);
  }
  return;
}
