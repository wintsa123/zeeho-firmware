// 功能：实现 phydm_reset_bb_hw_cnt：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_reset_bb_hw_cnt
// 地址：0xebd54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_bb_hw_cnt(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x334c000) == 0) {
    if ((uVar1 & 0x820e6) == 0) {
      if ((uVar1 & 0xc31f19) != 0) {
        odm_set_bb_reg(param_1,0xf14,0x10000,1);
        odm_set_bb_reg(param_1,0xf14,0x10000,0);
      }
    }
    else {
      odm_set_bb_reg(param_1,0xb58,1);
      odm_set_bb_reg(param_1,0xb58,1,0);
    }
  }
  else {
    if ((uVar1 & 0x1000000) != 0) {
      odm_set_bb_reg(param_1,0x2a44,0x200000,0);
      odm_set_bb_reg(param_1,0x2a44,0x200000,1);
    }
    odm_set_bb_reg(param_1,0x1eb4,0x2000000,1);
    odm_set_bb_reg(param_1,0x1eb4,0x2000000,0);
  }
  return;
}
