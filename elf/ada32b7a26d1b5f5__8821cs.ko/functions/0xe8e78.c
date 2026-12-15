// 功能：实现 phydm_bw_fixed_enable：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_bw_fixed_enable
// 地址：0xe8e78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_bw_fixed_enable(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x50) & 0x82080) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x40000) != 0) {
      odm_set_bb_reg(param_1,0x878,0x10000000,param_2 == 1,param_4);
    }
  }
  else {
    odm_set_bb_reg(param_1,0x840,0x10,param_2 == 1,param_4);
  }
  return;
}
