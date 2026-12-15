// 功能：实现 phydm_edcca_decision_opt：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_edcca_decision_opt
// 地址：0xd87fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_edcca_decision_opt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (**(char **)(param_1 + 0x1154) == '\x01') {
    uVar1 = *(uint *)(param_1 + 0x50);
    if ((uVar1 & 0x80) == 0) {
      if ((uVar1 & 0x21000) == 0) {
        if ((uVar1 & 0x334c000) != 0) {
          odm_set_bb_reg(param_1,0x840,0x60000000,0,param_4);
        }
      }
      else {
        odm_set_bb_reg(param_1,0xce8,0x2000,1,param_4);
      }
    }
    else {
      odm_set_bb_reg(param_1,0x8dc,0x20,1,param_4);
    }
  }
  return;
}
