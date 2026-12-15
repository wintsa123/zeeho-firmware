// 功能：实现 hal_load_txpwr_info：查询、读取或获取所需数据；调用 hal_chk_band_cap、dbg_rtw_vmalloc、hal_load_pg_txpwr_info、rtw_get_ch_group、dbg_rtw_vmfree，使用字符串 "hal_load_txpwr_info"，并访问全局量 DAT_0001041c，根据条件分支处理。
// 名称：hal_load_txpwr_info
// 地址：0x9c23c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_load_txpwr_info(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *local_4c;
  int local_48;
  int local_44;
  byte local_2a;
  byte local_29 [5];

  iVar8 = *(int *)(param_1 + 0x4558);
  uVar6 = (uint)*(byte *)(iVar8 + 0x33c);
  iVar2 = hal_chk_band_cap(param_1,1);
  if (iVar2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = dbg_rtw_vmalloc(0x70,0,"hal_load_txpwr_info",0x4a8);
  }
  iVar2 = hal_chk_band_cap(param_1,2);
  if (iVar2 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = dbg_rtw_vmalloc(0x88,0,"hal_load_txpwr_info",0x4ab);
  }
  hal_load_pg_txpwr_info(param_1,local_44,local_48,iVar8 + 0x374,0);
  local_4c = (char *)(local_48 + 0x39);
  pcVar5 = (char *)(local_44 + 0x31);
  pcVar13 = (char *)(iVar8 + 0x3c46);
  iVar2 = 0;
  do {
    if ((local_44 != 0) && (iVar2 < (int)(*(byte *)(iVar8 + 0x1040d) & 0xf))) {
      puVar11 = (undefined1 *)(iVar2 * 0xe + iVar8 + 0x3bd5);
      uVar10 = 1;
      iVar4 = iVar2 * 6 + local_44;
      do {
        iVar3 = rtw_get_ch_group(uVar10 & 0xff,local_29,&local_2a);
        if (iVar3 == 0) {
          *puVar11 = *(undefined1 *)(iVar4 + (uint)local_2a);
          puVar11[0x38] = *(undefined1 *)((uint)local_29[0] + iVar4 + 0x18);
        }
        uVar10 = uVar10 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar10 != 0xf);
      if (uVar6 != 0) {
        cVar1 = *(char *)((int)&DAT_0001041c + iVar8 + 1);
        pcVar13[-1] = pcVar5[-1] * cVar1;
        pcVar13[0xf] = pcVar5[0xf] * cVar1;
        pcVar13[0x1f] = pcVar5[0x1f] * cVar1;
        pcVar13[0x2f] = pcVar5[0x2f] * cVar1;
        iVar4 = 2;
        pcVar7 = pcVar13;
        pcVar9 = pcVar5;
        do {
          if ((int)uVar6 < iVar4) break;
          cVar1 = *(char *)((int)&DAT_0001041c + iVar8 + 1);
          *pcVar7 = *pcVar9 * cVar1;
          pcVar7[0x10] = pcVar9[0x10] * cVar1;
          pcVar7[0x20] = pcVar9[0x20] * cVar1;
          pcVar7[0x30] = pcVar9[0x30] * cVar1;
          iVar4 = iVar4 + 1;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        } while (iVar4 != 5);
      }
    }
    if ((local_48 != 0) && (iVar2 < (int)(uint)(*(byte *)(iVar8 + 0x1040d) >> 4))) {
      puVar11 = op_chs_of_cch_5g_by_bw + 0x1f;
      puVar12 = (undefined1 *)(iVar2 * 0x31 + iVar8 + 0x3c85);
      do {
        puVar11 = puVar11 + 1;
        iVar4 = rtw_get_ch_group(*puVar11,local_29,0);
        if (iVar4 == 1) {
          *puVar12 = *(undefined1 *)(iVar2 * 0xe + local_48 + (uint)local_29[0]);
        }
        puVar12 = puVar12 + 1;
      } while (puVar11 != center_ch_5g_all + 0x30);
      puVar11 = op_chs_of_cch_5g_80m + 0x1b;
      puVar12 = (undefined1 *)(iVar8 + 0x3d49 + iVar2 * 7);
      iVar4 = iVar2 * 0xe + local_48;
      do {
        puVar11 = puVar11 + 1;
        iVar3 = rtw_get_ch_group(*puVar11,local_29,0);
        if (iVar3 == 1) {
          *puVar12 = (char)((int)((uint)*(byte *)(iVar4 + (uint)local_29[0] + 1) +
                                 (uint)*(byte *)(iVar4 + (uint)local_29[0])) >> 1);
        }
        puVar12 = puVar12 + 1;
      } while (puVar11 != (undefined1 *)((int)&center_ch_5g_80m + 6));
      if (uVar6 != 0) {
        cVar1 = *(char *)((int)&DAT_0001041c + iVar8 + 1);
        pcVar13[0x11f] = local_4c[-1] * cVar1;
        pcVar13[0x12f] = local_4c[0xf] * cVar1;
        pcVar13[0x13f] = local_4c[0x1f] * cVar1;
        pcVar13[0x14f] = local_4c[0x2f] * cVar1;
        iVar4 = 2;
        pcVar7 = pcVar13 + 0x120;
        pcVar9 = local_4c;
        do {
          if ((int)uVar6 < iVar4) break;
          cVar1 = *(char *)((int)&DAT_0001041c + iVar8 + 1);
          *pcVar7 = *pcVar9 * cVar1;
          pcVar7[0x10] = pcVar9[0x10] * cVar1;
          pcVar7[0x20] = pcVar9[0x20] * cVar1;
          pcVar7[0x30] = pcVar9[0x30] * cVar1;
          iVar4 = iVar4 + 1;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        } while (iVar4 != 5);
      }
    }
    iVar2 = iVar2 + 1;
    local_4c = local_4c + 4;
    pcVar5 = pcVar5 + 4;
    pcVar13 = pcVar13 + 4;
    if (iVar2 == 4) {
      if (local_44 != 0) {
        dbg_rtw_vmfree(local_44,0x70,0,"hal_load_txpwr_info",0x4f5);
      }
      if (local_48 != 0) {
        dbg_rtw_vmfree(local_48,0x88,0,"hal_load_txpwr_info",0x4f7);
      }
      return;
    }
  } while( true );
}
