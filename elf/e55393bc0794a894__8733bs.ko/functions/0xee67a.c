// 功能：实现 phydm_stop_pmac_tx_jgr3：清理、释放相关资源或注销对象；调用 odm_set_bb_reg、phydm_stop_ofdm_cont_tx_jgr3、phydm_stop_cck_cont_tx_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_pmac_tx_jgr3
// 地址：0xee67a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_stop_pmac_tx_jgr3(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x1e70,0xf,2,param_4);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    if ((*param_2 & 0xe) == 6) {
      if (*(char *)(param_1 + 0x63f4) == '\0') {
        phydm_stop_ofdm_cont_tx_jgr3(param_1);
      }
      else {
        phydm_stop_cck_cont_tx_jgr3(param_1);
      }
    }
  }
  else if ((*param_2 & 0xe) == 6) {
    if (*(char *)(param_1 + 0x63f4) == '\0') {
      phydm_stop_ofdm_cont_tx_jgr3(param_1);
    }
    else {
      odm_set_bb_reg(param_1,0x2a00,1,1,param_4);
      odm_set_bb_reg(param_1,0x2a00,0x10000000,0);
      odm_set_bb_reg(param_1,0x2a08,0x20000,0);
      odm_set_bb_reg(param_1,0x2a00,1,0);
      phydm_stop_cck_cont_tx_jgr3(param_1);
    }
  }
  else if (*(char *)(param_1 + 0x63f4) != '\0') {
    odm_set_bb_reg(param_1,0x2a04,0x3ff0000,1,param_4);
    odm_set_bb_reg(param_1,0x2a08,0x80000000,0);
    odm_set_bb_reg(param_1,0x2a08,0x80000000,1);
    phydm_stop_cck_cont_tx_jgr3(param_1);
  }
  return;
}
