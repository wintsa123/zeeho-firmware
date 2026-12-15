// 功能：实现 phydm_chk_bb_state_idle_8733b：处理相关业务逻辑；调用 odm_set_bb_reg、odm_get_bb_reg，返回处理结果。
// 名称：phydm_chk_bb_state_idle_8733b
// 地址：0x1005a0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_chk_bb_state_idle_8733b(undefined4 param_1)

{
  uint uVar1;

  odm_set_bb_reg(param_1,0x1c3c,0xf00000,0);
  uVar1 = odm_get_bb_reg(param_1,0x2db4,0xffffffff);
  return (uVar1 & 0xdffeff3f) == 0xc0000000;
}
