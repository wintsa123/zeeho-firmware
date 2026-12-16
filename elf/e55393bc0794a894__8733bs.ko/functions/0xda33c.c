// 功能：内部函数：作为内部辅助例程执行数据处理；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000da33c
// 地址：0xda33c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000da33c(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x400000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      odm_set_bb_reg(param_1,0x918,0xffffffff,*(undefined4 *)(param_1 + 0x1584));
      odm_set_bb_reg(param_1,0x91c,0xffffffff,*(undefined4 *)(param_1 + 0x1588));
      odm_set_bb_reg(param_1,0x920,0xffffffff,*(undefined4 *)(param_1 + 0x158c));
      odm_set_bb_reg(param_1,0x924,0xffffffff,*(undefined4 *)(param_1 + 0x1590));
    }
    else {
      odm_set_bb_reg(param_1,0xa40,0xffffffff,*(undefined4 *)(param_1 + 0x1594));
      odm_set_bb_reg(param_1,0xa44,0xffffffff,*(undefined4 *)(param_1 + 0x1598));
      odm_set_bb_reg(param_1,0xa48,0xffffffff,*(undefined4 *)(param_1 + 0x159c));
      odm_set_bb_reg(param_1,0xa4c,0xffffffff,*(undefined4 *)(param_1 + 0x15a0));
      odm_set_bb_reg(param_1,0xa50,0xffffffff,*(undefined4 *)(param_1 + 0x15a4));
      odm_set_bb_reg(param_1,0xa54,0xffffffff,*(undefined4 *)(param_1 + 0x15a8));
    }
  }
  else {
    odm_set_bb_reg(param_1,0xf54,0xffffffff,*(undefined4 *)(param_1 + 0x15ac));
    odm_set_bb_reg(param_1,0xf58,0xffffffff,*(undefined4 *)(param_1 + 0x15b0));
    odm_set_bb_reg(param_1,0xf5c,0xffffffff,*(undefined4 *)(param_1 + 0x15b4));
    odm_set_bb_reg(param_1,0xf70,0xffffffff,*(undefined4 *)(param_1 + 0x15b8));
    odm_set_bb_reg(param_1,0xf74,0xffffffff,*(undefined4 *)(param_1 + 0x15bc));
  }
  return;
}
