// 功能：实现 config_phydm_switch_channel_bw_8821c：处理相关业务逻辑；调用 config_phydm_switch_band_8821c、config_phydm_switch_channel_8821c、config_phydm_switch_bandwidth_8821c，根据条件分支处理。
// 名称：config_phydm_switch_channel_bw_8821c
// 地址：0xf9c80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_switch_channel_bw_8821c
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = config_phydm_switch_band_8821c();
  uVar2 = 0;
  if ((iVar1 != 0) &&
     (iVar1 = config_phydm_switch_channel_8821c(param_1,param_2), uVar2 = 0, iVar1 != 0)) {
    uVar2 = config_phydm_switch_bandwidth_8821c(param_1,param_3,param_4,iVar1,uVar3);
  }
  return uVar2;
}
