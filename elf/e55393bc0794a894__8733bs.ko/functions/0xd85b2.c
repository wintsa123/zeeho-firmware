// 功能：实现 phydm_search_pwdb_lower_bound：查询、读取或获取所需数据；调用 halrf_rf_lna_setting、phydm_set_edcca_threshold、ODM_delay_ms、phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_search_pwdb_lower_bound
// 地址：0xd85b2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_search_pwdb_lower_bound(int param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char cVar8;
  int iVar9;

  cVar8 = *(char *)(param_1 + 0x1268);
  cVar6 = *(char *)(param_1 + 0x1678) + *(char *)(param_1 + 0x1267) + '\x1e';
  cVar1 = cVar6 - cVar8;
  halrf_rf_lna_setting(param_1,0);
  iVar7 = (int)(char)((*(char *)(param_1 + 0x1267) + cVar8 + '2') - cVar6);
  if (9 < iVar7) {
    iVar7 = 10;
  }
  iVar9 = (int)(char)((char)iVar7 - *(char *)(param_1 + 0x1268));
  phydm_set_edcca_threshold(param_1,iVar9,iVar7);
  ODM_delay_ms(0x1e);
  uVar5 = 0;
  do {
    cVar8 = (char)iVar9;
    iVar9 = phydm_set_bb_dbg_port(param_1,1,0);
    if (iVar9 != 0) {
      uVar2 = phydm_get_bb_dbg_port_val(param_1);
      if ((uVar2 & 8) != 0) {
        bVar3 = 0;
        do {
          ODM_delay_ms(3);
          bVar3 = bVar3 + 1;
          uVar2 = phydm_get_bb_dbg_port_val(param_1);
          uVar2 = (uVar2 & 0xf) >> 3;
          if (2 < bVar3) {
            uVar2 = 0;
          }
        } while (uVar2 != 0);
      }
      phydm_release_bb_dbg_port(param_1);
    }
    cVar6 = '\x14';
    bVar3 = 0;
    do {
      iVar9 = phydm_set_bb_dbg_port(param_1,1,*(undefined4 *)(param_1 + 0x1680));
      if (iVar9 != 0) {
        uVar5 = phydm_get_bb_dbg_port_val(param_1);
        phydm_release_bb_dbg_port(param_1);
      }
      if (((uVar5 & 0x40000000) == 0) || ((*(uint *)(param_1 + 0x50) & 0x11) == 0)) {
        if ((uVar5 & 0x20000000) != 0) {
          bVar3 = bVar3 + 1;
        }
      }
      else {
        bVar3 = bVar3 + 1;
      }
      cVar6 = cVar6 + -1;
    } while (cVar6 != '\0');
    if (bVar3 < 2) break;
    cVar1 = cVar1 + -1;
    iVar4 = (int)(char)((char)iVar7 + '\x01');
    iVar7 = iVar4;
    if (9 < iVar4) {
      iVar7 = 10;
    }
    cVar8 = (char)iVar7 - *(char *)(param_1 + 0x1268);
    iVar9 = (int)cVar8;
    phydm_set_edcca_threshold(param_1,iVar9,iVar7);
  } while (iVar4 < 10);
  *(char *)(param_1 + 0x168b) = cVar1 + -2;
  *(char *)(param_1 + 0x1679) = cVar8 + '\x02';
  *(char *)(param_1 + 0x167a) = (char)iVar7 + '\x02';
  halrf_rf_lna_setting(param_1,1);
  phydm_set_edcca_threshold(param_1,0x7f);
  return;
}
