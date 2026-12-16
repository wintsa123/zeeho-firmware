// 功能：实现 dump_txpwr_total_dbm_by_rs：输出日志或调试信息；调用 phy_get_txpwr_total_mbm、__aeabi_idiv、mb_of_ntx、dump_txpwr_total_dbm_value、dump_txpwr_total_dbm_value_utgt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dump_txpwr_total_dbm_by_rs
// 地址：0xa3cec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_txpwr_total_dbm_by_rs
               (undefined4 param_1,int param_2,uint param_3,undefined4 param_4,byte param_5,
               undefined1 param_6)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  int local_64;
  int local_60;
  int local_5c;
  char local_35 [3];
  char local_32;
  char local_31;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c;
  char local_2b;

  if (9 < param_3) {
    return;
  }
  iVar9 = *(int *)(param_2 + 0x44f0);
  if ((uint)*(byte *)(iVar9 + 99) < (byte)rates_by_sections[param_3 * 8] + 1) {
    return;
  }
  if (param_3 == 0 && 0xe < param_5) {
    return;
  }
  if ((param_3 - 6 & 0xff) < 4) {
    cVar11 = *(char *)(*(int *)(param_2 + 0x14) + 1);
    uVar10 = (uint)(byte)(cVar11 - 6);
    if (uVar10 < 0x20) {
      if ((0xe003fe3fU >> uVar10 & 1) == 0) {
        return;
      }
    }
    else if (5 < (byte)(cVar11 - 0x2aU)) {
      return;
    }
  }
  if (rates_by_sections[param_3 * 8 + 1] != '\0') {
    iVar1 = param_3 * 8;
    bVar14 = 0;
    do {
      uVar10 = (uint)bVar14;
      uVar7 = phy_get_txpwr_total_mbm
                        (param_2,param_3,
                         *(undefined1 *)(*(int *)(rates_by_sections + iVar1 + 4) + uVar10),param_4,
                         param_5,param_6,0,0,local_35);
      cVar11 = local_35[0] + '\x01';
      if ((int)local_2e == (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 7]) {
        local_64 = 0x7fff;
      }
      else {
        sVar4 = __aeabi_idiv(local_2e * 100,*(undefined1 *)(iVar9 + 0x123f0));
        sVar5 = mb_of_ntx(cVar11);
        local_64 = (int)(short)(sVar4 + sVar5);
      }
      if ((int)local_2d == (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 7]) {
        local_60 = 0x7fff;
      }
      else {
        sVar4 = __aeabi_idiv(local_2d * 100,*(undefined1 *)(iVar9 + 0x123f0));
        sVar5 = mb_of_ntx(cVar11);
        local_60 = (int)(short)(sVar4 + sVar5);
      }
      if ((int)local_2c == (uint)(byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 7]) {
        local_5c = 0x7fff;
      }
      else {
        sVar4 = __aeabi_idiv(local_2c * 100,*(undefined1 *)(iVar9 + 0x123f0));
        sVar5 = mb_of_ntx(cVar11);
        local_5c = (int)(short)(sVar4 + sVar5);
      }
      uVar3 = *(undefined1 *)(iVar9 + 0x123f0);
      sVar4 = __aeabi_idiv(local_2b * 100,uVar3);
      iVar12 = (int)sVar4;
      uVar13 = (uint)local_2f;
      if (uVar13 == (byte)rtw_dm_ra_mask_wk_cmd[iVar9 + 7]) {
        sVar4 = __aeabi_idiv(local_32 * 100,uVar3);
        sVar5 = mb_of_ntx(cVar11);
        cVar11 = local_35[0];
        uVar2 = *(undefined1 *)(iVar9 + 0x123f0);
        uVar3 = *(undefined1 *)(*(int *)(rates_by_sections + iVar1 + 4) + uVar10);
        sVar6 = __aeabi_idiv(local_30 * 100,uVar2);
        iVar8 = (int)sVar6;
        sVar6 = __aeabi_idiv(local_31 * 100,uVar2);
        dump_txpwr_total_dbm_value
                  (param_1,param_2,uVar3,cVar11,uVar7,(int)(short)(sVar5 + sVar4),(int)sVar6,iVar8,
                   local_64,local_60,local_5c,iVar12);
      }
      else {
        sVar4 = mb_of_ntx(cVar11);
        cVar11 = local_35[0];
        uVar2 = *(undefined1 *)(*(int *)(rates_by_sections + iVar1 + 4) + uVar10);
        sVar5 = __aeabi_idiv(uVar13 * 100,uVar3);
        dump_txpwr_total_dbm_value_utgt
                  (param_1,param_2,uVar2,cVar11,uVar7,(int)(short)(sVar4 + sVar5),local_64,local_60,
                   local_5c,iVar12);
      }
      bVar14 = bVar14 + 1;
    } while (bVar14 < (byte)rates_by_sections[iVar1 + 1]);
  }
  return;
}
