// 功能：内部函数：作为内部辅助例程执行数据处理；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000dc8cc
// 地址：0xdc8cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_000dc8cc(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x400000) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      odm_set_bb_reg(param_1,0x918,0xffffffff,*(undefined4 *)(param_1 + 0x35c));
      odm_set_bb_reg(param_1,0x91c,0xffffffff,*(undefined4 *)(param_1 + 0x360));
      odm_set_bb_reg(param_1,0x920,0xffffffff,*(undefined4 *)(param_1 + 0x364));
      odm_set_bb_reg(param_1,0x924,0xffffffff,*(undefined4 *)(param_1 + 0x368));
    }
    else {
      odm_set_bb_reg(param_1,0xa40,0xffffffff,*(undefined4 *)(param_1 + 0x36c));
      odm_set_bb_reg(param_1,0xa44,0xffffffff,*(undefined4 *)(param_1 + 0x370));
      odm_set_bb_reg(param_1,0xa48,0xffffffff,*(undefined4 *)(param_1 + 0x374));
      odm_set_bb_reg(param_1,0xa4c,0xffffffff,*(undefined4 *)(param_1 + 0x378));
      odm_set_bb_reg(param_1,0xa50,0xffffffff,*(undefined4 *)(param_1 + 0x37c));
      odm_set_bb_reg(param_1,0xa54,0xffffffff,*(undefined4 *)(param_1 + 0x380));
    }
  }
  else {
    odm_set_bb_reg(param_1,0xf54,0xffffffff,*(undefined4 *)(param_1 + 900));
    odm_set_bb_reg(param_1,0xf58,0xffffffff,*(undefined4 *)(param_1 + 0x388));
    odm_set_bb_reg(param_1,0xf5c,0xffffffff,*(undefined4 *)(param_1 + 0x38c));
    odm_set_bb_reg(param_1,0xf70,0xffffffff,*(undefined4 *)(param_1 + 0x390));
    odm_set_bb_reg(param_1,0xf74,0xffffffff,*(undefined4 *)(param_1 + 0x394));
  }
  return;
}
