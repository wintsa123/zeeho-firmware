// 功能：实现 rtl8821c_phy_haldm_watchdog：处理相关业务逻辑；调用 rtw_hal_get_hwreg、_rtw_read8、_rtw_write8、_rtw_read16、CARRY4，使用字符串 "%s%sRTW: WARN Can\'t find a adapter with LPS …"，根据条件分支处理，包含循环遍历。
// 名称：rtl8821c_phy_haldm_watchdog
// 地址：0xb1078
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_phy_haldm_watchdog(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  char local_21 [5];

  local_21[0] = '\x01';
  if (*(char *)(*(int *)(param_1 + 0x4558) + 0x24) == '\x01') {
    iVar5 = *(int *)(param_1 + 0x14);
    cVar1 = *(char *)(iVar5 + 0xbee);
    rtw_hal_get_hwreg(param_1,0x29,local_21);
    if (*(int *)(param_1 + 0x450c) != 0) {
      local_21[0] = '\0';
    }
    if (*(char *)(*(int *)(param_1 + 0x4558) + 0x24) == '\x01' && cVar1 == '\0') {
      if ((local_21[0] != '\0') && (*(char *)(param_1 + 0x2fca) == '\x01')) {
        iVar5 = *(int *)(param_1 + 0x14);
        bVar3 = _rtw_read8(param_1,0x667);
        _rtw_write8(param_1,0x667,bVar3 | 0xa0);
        *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar5 + 0x90);
        *(undefined4 *)(iVar5 + 0x8c) = *(undefined4 *)(iVar5 + 0x94);
        uVar4 = _rtw_read16(param_1,0x664);
        *(uint *)(iVar5 + 0x90) = uVar4;
        *(undefined4 *)(iVar5 + 0x94) = 0;
        uVar7 = *(uint *)(iVar5 + 0x88);
        iVar6 = *(int *)(iVar5 + 0x8c);
        bVar8 = iVar6 == 0;
        if (iVar6 == 0) {
          bVar8 = uVar7 <= uVar4;
        }
        if (bVar8) {
          *(uint *)(iVar5 + 0x98) = uVar4 - uVar7;
          *(uint *)(iVar5 + 0x9c) = -(uint)(uVar4 < uVar7) - iVar6;
        }
        else {
          *(uint *)(iVar5 + 0x98) = (0xffff - uVar7) + uVar4;
          *(uint *)(iVar5 + 0x9c) =
               (-iVar6 - (uint)(0xffff < uVar7)) + (uint)CARRY4(0xffff - uVar7,uVar4);
        }
      }
    }
    else if ((*(char *)(iVar5 + 0xbea) != '\0' && cVar1 != '\0') &&
            (*(char *)(iVar5 + 0xb91) != '\0')) {
      if (*(char *)(iVar5 + 0x108) != '\0') {
        bVar3 = 0;
        do {
          iVar6 = *(int *)(iVar5 + (uint)bVar3 * 4 + 0x104);
          bVar2 = *(byte *)(iVar5 + 0xc4e);
          uVar4 = rtw_hal_get_port(iVar6);
          if (bVar2 == uVar4) {
            rtw_lps_rfon_ctrl(iVar6,0);
            if (iVar6 != 0) {
              rtw_phydm_watchdog(param_1,1);
              rtw_lps_rfon_ctrl(iVar6,2);
              return;
            }
            break;
          }
          bVar3 = bVar3 + 1;
        } while (bVar3 < *(byte *)(iVar5 + 0x108));
      }
      if (rtw_drv_log_level < 3) {
        return;
      }
      printk("%s%sRTW: WARN Can\'t find a adapter with LPS to enable RFON function !\n",&_LC0,&_LC0)
      ;
      return;
    }
    rtw_phydm_watchdog(param_1,0);
  }
  return;
}
