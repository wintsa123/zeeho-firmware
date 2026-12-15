// 功能：实现 phydm_set_pmac_txon_jgr3：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_pmac_txon_jgr3
// 地址：0xeeaaa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_pmac_txon_jgr3(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_bb_reg(param_1,0x1d08,1,1,param_4);
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    if (*(char *)(param_1 + 0x63f4) == '\0') {
      odm_set_bb_reg(param_1,0x1e70,0xf,4,param_4);
    }
    else {
      odm_set_bb_reg(param_1,0x1e70,0xf,8,param_4);
      odm_set_bb_reg(param_1,0x1a84,0x80000000,0);
    }
  }
  else if (*(char *)(param_1 + 0x63f4) == '\0') {
    odm_set_bb_reg(param_1,0x1e70,0xf,0,param_4);
    odm_set_bb_reg(param_1,0x1e70,0xf,4);
  }
  else {
    if ((*param_2 & 0xe) == 6) {
      odm_set_bb_reg(param_1,0x2a08,0x20000,1,param_4);
      odm_set_bb_reg(param_1,0x2a00,0x10000000,1);
    }
    odm_set_bb_reg(param_1,0x2a08,0x80000000,0,param_4);
    odm_set_bb_reg(param_1,0x2a08,0x80000000,1);
  }
  return;
}
