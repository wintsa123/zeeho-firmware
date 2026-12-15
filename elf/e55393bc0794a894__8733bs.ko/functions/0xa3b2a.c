// 功能：实现 hal_com_get_txpwr_idx：查询、读取或获取所需数据；调用 phy_get_current_tx_num、phy_get_txpwr_target、phy_get_txpwr_amends、phy_get_pg_txpwr_idx、phy_get_target_txpwr，操作全局量 LAB_000a3bb2、LAB_000a3bb8，根据条件分支处理，读写参数对象字段。
// 名称：hal_com_get_txpwr_idx
// 地址：0xa3b2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

ushort hal_com_get_txpwr_idx
                 (int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 uint param_6,undefined1 param_7,undefined1 param_8,undefined1 *param_9)

{
  char cVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;

  iVar8 = *(int *)(param_1 + 0x44f0);
  uVar6 = phy_get_current_tx_num(param_1,param_4);
  uVar9 = param_2 & 0xff;
  sVar3 = phy_get_txpwr_target
                    (param_1,uVar9,param_3,param_4 & 0xff,uVar6,param_5,param_6,param_7,param_8,0,
                     param_9);
  sVar4 = phy_get_txpwr_amends
                    (param_1,uVar9,param_3,param_4 & 0xff,uVar6,param_5,param_6,param_7,param_9);
  if (*(char *)(iVar8 + 0x38f8) == '\0') {
    cVar2 = phy_get_pg_txpwr_idx(param_1,param_2,param_3,uVar6,param_5,param_6 & 0xff,param_7);
    sVar5 = phy_get_target_txpwr(param_1,param_6 & 0xff,uVar9,param_3);
    uVar7 = (sVar3 + sVar4 + (short)cVar2) - sVar5;
    if (param_9 != (undefined1 *)0x0) {
      cVar1 = (char)sVar5;
      if ((int)(char)param_9[6] == (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7]) {
        param_9[3] = param_9[3] - cVar1;
      }
      else {
        param_9[6] = param_9[6] - cVar1;
      }
      if ((int)(char)param_9[7] != (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7]) {
        param_9[7] = param_9[7] - cVar1;
      }
      if ((int)(char)param_9[8] != (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7]) {
        param_9[8] = param_9[8] - cVar1;
      }
      if ((int)(char)param_9[9] != (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7]) {
        param_9[9] = param_9[9] - cVar1;
      }
      goto LAB_000a3bb2;
    }
LAB_000a3bb8:
    if ((short)uVar7 < 0) {
      uVar7 = 0;
      goto LAB_000a3bce;
    }
  }
  else {
    if (*(char *)(iVar8 + 0x38f8) == '\x01') {
      uVar7 = sVar3 + sVar4;
      cVar2 = '\0';
      if (param_9 == (undefined1 *)0x0) goto LAB_000a3bb8;
LAB_000a3bb2:
      *param_9 = (char)uVar6;
      param_9[2] = cVar2;
      goto LAB_000a3bb8;
    }
    uVar7 = 0;
    if (param_9 != (undefined1 *)0x0) {
      cVar2 = '\0';
      uVar7 = 0;
      goto LAB_000a3bb2;
    }
  }
  if ((short)(ushort)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7] < (short)uVar7) {
    uVar7 = (ushort)(byte)rtw_dm_ra_mask_wk_cmd[iVar8 + 7];
  }
LAB_000a3bce:
  return uVar7 & 0xff;
}
