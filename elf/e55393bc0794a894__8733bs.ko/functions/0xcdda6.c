// 功能：将调用转交给 odm_memory_set。
// 名称：phydm_reset_phystatus_statistic
// 地址：0xcdda6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_reset_phystatus_statistic
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_memory_set(param_1,param_1 + 0x26b0,0,0x90,param_4);
  return;
}
