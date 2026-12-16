// 功能：实现 phy_get_tssi_txpwr_by_rate_ref：查询、读取或获取所需数据；调用 phy_get_current_tx_num、phy_get_txpwr_target、phy_get_txpwr_amends。
// 名称：phy_get_tssi_txpwr_by_rate_ref
// 地址：0xa3ab2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_tssi_txpwr_by_rate_ref
              (undefined4 param_1,undefined1 param_2,undefined4 param_3,uint param_4,
              undefined1 param_5)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;

  uVar3 = phy_get_current_tx_num(param_1,0x87);
  cVar1 = phy_get_txpwr_target
                    (param_1,param_2,2,0x87,uVar3,param_3,0xe < param_4,param_4,param_5,0,0);
  cVar2 = phy_get_txpwr_amends(param_1,param_2,2,0x87,uVar3,param_3,0xe < param_4,param_4,0);
  return (int)(char)(cVar2 + cVar1);
}
