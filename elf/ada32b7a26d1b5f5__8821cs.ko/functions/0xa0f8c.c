// 功能：实现 phy_get_txpwr_by_rate_single_mbm：查询、读取或获取所需数据；调用 phy_get_txpwr_by_rate、__aeabi_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phy_get_txpwr_by_rate_single_mbm
// 地址：0xa0f8c
// 组件：8821cs.ko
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

  iVar4 = *(int *)(param_1 + 0x4558);
  iVar3 = *(int *)(param_1 + 0x14);
  uVar2 = phy_get_txpwr_by_rate();
  if (uVar2 == *(byte *)(iVar4 + 0x10417)) {
    iVar4 = 0x7fff;
  }
  else {
    sVar1 = __aeabi_idiv(uVar2 * 100,*(undefined1 *)(iVar4 + 0x10418),extraout_r2,100,
                         in_stack_00000000);
    iVar4 = (int)sVar1;
    if (in_stack_00000004 != '\0') {
      iVar4 = (int)(short)(sVar1 + *(short *)(iVar3 + 0xa50));
    }
  }
  return iVar4;
}
