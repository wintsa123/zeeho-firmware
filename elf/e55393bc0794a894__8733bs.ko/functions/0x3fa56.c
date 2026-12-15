// 功能：更新 beacon_info。
// 名称：update_beacon_info
// 地址：0x3fa56
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_beacon_info(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;

  if (param_3 != 0x24) {
    uVar7 = 0;
    bVar2 = 0;
    do {
      iVar8 = param_2 + uVar7 + 0x24;
      cVar1 = *(char *)(param_2 + uVar7 + 0x24);
      if (cVar1 == '=') {
        if ((((iVar8 != 0) && (*(char *)(param_1 + 0x57c) != '\0')) &&
            (*(byte *)(param_1 + 0x6c9) < 2)) && (*(byte *)(iVar8 + 1) < 0x17)) {
          iVar3 = hal_chk_bw_cap(param_1,8);
          bVar6 = bVar2;
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          else {
            if (*(byte *)(param_1 + 0x6c8) < 0xf) {
              uVar5 = *(byte *)(param_1 + 0x2e65) & 0xf;
              if ((*(byte *)(param_1 + 0x2e65) & 0xf) != 0) {
                uVar5 = 1;
              }
            }
            else if (*(byte *)(param_1 + 0x2e65) >> 4 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = 1;
            }
            if ((uVar5 & (*(byte *)(iVar8 + 3) & 7) >> 2) == 0) {
              uVar4 = 0;
            }
            else {
              uVar5 = *(byte *)(iVar8 + 3) & 3;
              if (uVar5 == 1) {
                uVar4 = 1;
                bVar6 = 1;
              }
              else if (uVar5 == 3) {
                uVar4 = 2;
                bVar6 = 1;
              }
              else {
                uVar4 = 0;
              }
            }
          }
          if ((*(byte *)(param_1 + 0x6c9) == bVar6) || (*(byte *)(param_1 + 0x6c9) < bVar6)) {
            *(undefined1 *)(param_1 + 0xad8) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0xad8) = 1;
            *(byte *)(param_1 + 0x6c9) = bVar6;
            *(undefined1 *)(param_1 + 0x6ca) = uVar4;
            HT_info_handler(param_1,iVar8);
            if ((*(char *)(param_1 + 0xad8) == '\x01') &&
               (iVar3 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0xb42), iVar3 != 0)) {
              if (*(char *)(iVar3 + 0xb60) == '\0') {
                *(undefined4 *)(iVar3 + 0x1c) = 0;
                *(undefined1 *)(iVar3 + 0xb6d) = 0;
              }
              else {
                *(uint *)(iVar3 + 0x1c) = (uint)*(byte *)(param_1 + 0x6c9);
                *(undefined1 *)(iVar3 + 0xb6d) = *(undefined1 *)(param_1 + 0x6ca);
              }
              rtw_dm_ra_mask_wk_cmd(param_1,iVar3);
            }
          }
        }
      }
      else if (cVar1 == -0x23) {
        iVar3 = _rtw_memcmp(iVar8 + 2,&WMM_PARA_OUI,6);
        if (((iVar3 != 0) && (*(char *)(iVar8 + 1) == '\x18')) &&
           (iVar3 = WMM_param_handler(param_1,iVar8), iVar3 != 0)) {
          report_wmm_edca_update(param_1);
        }
      }
      else if (cVar1 == '*') {
        ERP_IE_handler(param_1,iVar8);
        VCS_update(param_1,param_4);
      }
      uVar7 = uVar7 + *(byte *)(iVar8 + 1) + 2;
    } while (uVar7 < param_3 - 0x24U);
  }
  return;
}
