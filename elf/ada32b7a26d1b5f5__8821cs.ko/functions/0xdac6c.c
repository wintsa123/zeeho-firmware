// 功能：实现 phydm_search_pwdb_lower_bound：查询、读取或获取所需数据；调用 halrf_rf_lna_setting、phydm_set_edcca_threshold、ODM_delay_ms、phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：phydm_search_pwdb_lower_bound
// 地址：0xdac6c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_search_pwdb_lower_bound
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  char cVar9;

  cVar7 = *(char *)(param_1 + 0x218);
  cVar5 = *(char *)(param_1 + 0x450) + *(char *)(param_1 + 0x217) + '\x1e';
  cVar9 = cVar5 - cVar7;
  halrf_rf_lna_setting(param_1,0,param_3,*(char *)(param_1 + 0x217),param_4);
  iVar6 = (int)(char)((*(char *)(param_1 + 0x217) + cVar7 + '2') - cVar5);
  if (9 < iVar6) {
    iVar6 = 10;
  }
  iVar8 = (int)(char)((char)iVar6 - *(char *)(param_1 + 0x218));
  phydm_set_edcca_threshold(param_1,iVar8,iVar6);
  ODM_delay_ms(0x1e);
  uVar4 = 0;
  do {
    cVar7 = (char)iVar8;
    iVar8 = phydm_set_bb_dbg_port(param_1,1,0);
    if (iVar8 != 0) {
      uVar1 = phydm_get_bb_dbg_port_val(param_1);
      if ((uVar1 & 8) != 0) {
        bVar2 = 0;
        do {
          ODM_delay_ms(3);
          bVar2 = bVar2 + 1;
          uVar1 = phydm_get_bb_dbg_port_val(param_1);
          uVar1 = (uVar1 & 0xf) >> 3;
          if (2 < bVar2) {
            uVar1 = 0;
          }
        } while (uVar1 != 0);
      }
      phydm_release_bb_dbg_port(param_1);
    }
    cVar5 = '\x14';
    bVar2 = 0;
    do {
      iVar8 = phydm_set_bb_dbg_port(param_1,1,*(undefined4 *)(param_1 + 0x458));
      if (iVar8 != 0) {
        uVar4 = phydm_get_bb_dbg_port_val(param_1);
        phydm_release_bb_dbg_port(param_1);
      }
      if (((uVar4 & 0x40000000) == 0) || ((*(uint *)(param_1 + 0x50) & 0x11) == 0)) {
        if ((uVar4 & 0x20000000) != 0) {
          bVar2 = bVar2 + 1;
        }
      }
      else {
        bVar2 = bVar2 + 1;
      }
      cVar5 = cVar5 + -1;
    } while (cVar5 != '\0');
    if (bVar2 < 2) break;
    cVar9 = cVar9 + -1;
    iVar3 = (int)(char)((char)iVar6 + '\x01');
    iVar6 = iVar3;
    if (9 < iVar3) {
      iVar6 = 10;
    }
    cVar7 = (char)iVar6 - *(char *)(param_1 + 0x218);
    iVar8 = (int)cVar7;
    phydm_set_edcca_threshold(param_1,iVar8,iVar6);
  } while (iVar3 < 10);
  *(char *)(param_1 + 0x463) = cVar9 + -2;
  *(char *)(param_1 + 0x451) = cVar7 + '\x02';
  *(char *)(param_1 + 0x452) = (char)iVar6 + '\x02';
  halrf_rf_lna_setting(param_1,1);
  phydm_set_edcca_threshold(param_1,0x7f);
  return;
}
