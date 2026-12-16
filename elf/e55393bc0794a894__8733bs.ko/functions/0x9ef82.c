// 功能：实现 phy_get_txpwr_by_rate_single_mbm：查询、读取或获取所需数据；调用 phy_get_txpwr_by_rate、__aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phy_get_txpwr_by_rate_single_mbm
// 地址：0x9ef82
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int phy_get_txpwr_by_rate_single_mbm(int param_1)

{
  short sVar1;
  uint uVar2;
  undefined4 extraout_r2;
  int iVar3;
  int iVar4;
  undefined4 in_stack_00000000;
  char in_stack_00000004;

  iVar3 = *(int *)(param_1 + 0x44f0);
  iVar4 = *(int *)(param_1 + 0x14);
  uVar2 = phy_get_txpwr_by_rate();
  if (uVar2 == (byte)rtw_dm_ra_mask_wk_cmd[iVar3 + 7]) {
    iVar3 = 0x7fff;
  }
  else {
    sVar1 = __aeabi_idiv(uVar2 * 100,*(undefined1 *)(iVar3 + 0x123f0),extraout_r2,100,
                         in_stack_00000000);
    iVar3 = (int)sVar1;
    if (in_stack_00000004 != '\0') {
      iVar3 = (int)(short)(sVar1 + *(short *)(iVar4 + 0xa48));
    }
  }
  return iVar3;
}
