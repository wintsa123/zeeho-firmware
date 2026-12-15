// 功能：实现 phydm_tx_dfir_setting_8733b：处理相关业务逻辑；调用 odm_set_bb_reg，根据条件分支处理。
// 名称：phydm_tx_dfir_setting_8733b
// 地址：0xff382
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_tx_dfir_setting_8733b
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0xf) {
    if (param_2 == 0xd) {
      uVar1 = 0x30;
    }
    else {
      uVar1 = 0x40;
    }
    odm_set_bb_reg(param_1,0x808,0x7f,uVar1,param_4);
  }
  else {
    odm_set_bb_reg(param_1,0x808,0x7f,0x40,param_4);
  }
  return;
}
