// 功能：将调用转交给 odm_set_mac_reg。
// 名称：phydm_rrsr_set_register
// 地址：0xda838
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_rrsr_set_register
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_set_mac_reg(param_1,0x440,0xfffff,param_2,param_4);
  return;
}
