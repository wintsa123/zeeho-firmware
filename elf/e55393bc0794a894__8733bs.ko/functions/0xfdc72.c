// 功能：实现 phydm_igi_toggle_8733b：处理相关业务逻辑；调用 odm_get_bb_reg、odm_set_bb_reg，根据条件分支处理。
// 名称：phydm_igi_toggle_8733b
// 地址：0xfdc72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_igi_toggle_8733b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0x1d70,0x7f,param_4,param_4);
  if (iVar1 != 2) {
    odm_set_bb_reg(param_1,0x1d70,0x7f,iVar1 + -2);
  }
  odm_set_bb_reg(param_1,0x1d70,0x7f,iVar1);
  return;
}
