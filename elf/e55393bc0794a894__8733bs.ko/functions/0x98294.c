// 功能：实现 hal_is_wireless_mode_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。
// 名称：hal_is_wireless_mode_support
// 地址：0x98294
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint hal_is_wireless_mode_support(int param_1,int param_2)

{
  code cVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x44f0);
  cVar1 = rtw_dm_ra_mask_wk_cmd[iVar2 + 6];
  if (param_2 == 1) {
    if (((byte)cVar1 & 1) == 0) {
      return 0;
    }
    return (byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 3] & 1;
  }
  if (param_2 == 2) {
    if (((byte)cVar1 & 2) == 0) {
      return 0;
    }
    return (byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 3] & 1;
  }
  if (param_2 == 4) {
    if (((byte)cVar1 & 2) == 0) {
      return 0;
    }
    return ((byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 3] & 3) >> 1;
  }
  if (param_2 == 8) {
    if (((byte)cVar1 & 4) == 0) {
      return 0;
    }
    return (byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 3] & 1;
  }
  if (param_2 == 0x10) {
    if (((byte)cVar1 & 4) == 0) {
      return 0;
    }
    return ((byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 3] & 3) >> 1;
  }
  if (param_2 != 0x40) {
    return 0;
  }
  if (((byte)cVar1 & 8) == 0) {
    return 0;
  }
  return ((byte)rtw_dm_ra_mask_wk_cmd[iVar2 + 3] & 3) >> 1;
}
