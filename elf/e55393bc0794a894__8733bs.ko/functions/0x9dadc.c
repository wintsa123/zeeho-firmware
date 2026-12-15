// 功能：实现 phy_get_txpwr_lmt_diff：查询、读取或获取所需数据；调用 phy_get_txpwr_lmt、phy_get_target_txpwr，根据条件分支处理，读写参数对象字段。
// 名称：phy_get_txpwr_lmt_diff
// 地址：0x9dadc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phy_get_txpwr_lmt_diff
               (int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
               undefined1 param_5,undefined1 param_6,byte param_7,byte param_8,byte param_9,
               byte param_10)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x44f0);
  uVar3 = (uint)param_10;
  uVar4 = (uint)param_9;
  uVar5 = (uint)param_8;
  uVar6 = (uint)param_7;
  uVar2 = phy_get_txpwr_lmt();
  if (uVar2 != (byte)rtw_dm_ra_mask_wk_cmd[iVar7 + 7]) {
    cVar1 = phy_get_target_txpwr(param_1,param_3,param_5,param_6,uVar6,uVar5,uVar4,uVar3);
    uVar2 = (uint)(char)((char)uVar2 - cVar1);
  }
  return uVar2;
}
