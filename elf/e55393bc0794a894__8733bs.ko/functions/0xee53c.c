// 功能：实现 phydm_stop_cck_cont_tx_jgr3：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_stop_cck_cont_tx_jgr3
// 地址：0xee53c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_stop_cck_cont_tx_jgr3(int param_1)

{
  *(undefined1 *)(param_1 + 0x63f8) = 0;
  *(undefined1 *)(param_1 + 0x63f9) = 0;
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    odm_set_bb_reg(param_1,0x1a00,3,0);
    odm_set_bb_reg(param_1,0x1a00,8,1);
    odm_set_bb_reg(param_1,0x1a70,0x4000,0);
    odm_set_bb_reg(param_1,0x1a14,0x300,0);
    odm_set_bb_reg(param_1,0x1c3c,0x10,0);
  }
  else {
    odm_set_bb_reg(param_1,0x2a04,0x20,0);
  }
  odm_set_bb_reg(param_1,0x1d0c,0x10000,0);
  odm_set_bb_reg(param_1,0x1d0c,0x10000,1);
  return;
}
