// 功能：将调用转交给 odm_memory_set。
// 名称：phydm_la_bb_adv_reset_jgr3
// 地址：0xe043e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_la_bb_adv_reset_jgr3
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  odm_memory_set(param_1,param_1 + 0x6390,0,0x18,param_4);
  return;
}
