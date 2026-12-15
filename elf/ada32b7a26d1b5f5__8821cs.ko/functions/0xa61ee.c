// 功能：实现 phy_get_tx_power_final_absolute_value：查询、读取或获取所需数据；调用 mgn_rate_to_rs、phy_get_current_tx_num、phy_get_txpwr_target、__aeabi_idiv，读写参数对象字段。
// 名称：phy_get_tx_power_final_absolute_value
// 地址：0xa61ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int phy_get_tx_power_final_absolute_value
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4558);
  uVar2 = mgn_rate_to_rs(param_3);
  uVar3 = phy_get_current_tx_num(param_1,param_3);
  uVar2 = phy_get_txpwr_target
                    (param_1,param_2,uVar2,param_3,uVar3,param_4,0xe < param_5,param_5,0,0,0);
  cVar1 = __aeabi_idiv(uVar2,*(undefined1 *)(iVar4 + 0x10418));
  return (int)cVar1;
}
