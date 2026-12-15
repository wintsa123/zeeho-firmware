// 功能：实现 rtw_dump_phy_rx_counters：输出日志或调试信息；调用 warn_slowpath_null、rtw_hal_read_bbreg、_rtw_read8，使用字符串 "../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c"，并访问全局量 LAB_000992a8，根据条件分支处理。
// 名称：rtw_dump_phy_rx_counters
// 地址：0x991dc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_phy_rx_counters(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_2 == (int *)0x0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x3d2d);
    return;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  if ((byte)(cVar1 - 6) < 0x20) {
    if ((0xe003fe3fU >> (uint)(byte)(cVar1 - 6) & 1) != 0) {
      iVar2 = rtw_hal_read_bbreg(param_1,0xf04,0x3fff);
      iVar3 = rtw_hal_read_bbreg(param_1,0xf14,0x3fff);
      local_30 = rtw_hal_read_bbreg(param_1,0xf10,0x3fff);
      iVar4 = rtw_hal_read_bbreg(param_1,0xf0c,0x3fff);
      local_38 = rtw_hal_read_bbreg(param_1,0xf04,0x3fff0000);
      local_34 = rtw_hal_read_bbreg(param_1,0xf14,0x3fff0000);
      local_2c = rtw_hal_read_bbreg(param_1,0xf10,0x3fff0000);
      iVar5 = rtw_hal_read_bbreg(param_1,0xf0c,0x3fff0000);
      uVar6 = rtw_hal_read_bbreg(param_1,0xa5c,0xffff);
      iVar7 = rtw_hal_read_bbreg(param_1,0xf48,0xffff);
      goto LAB_000992a8;
    }
  }
  else if ((byte)(cVar1 - 0x2aU) < 6) {
    iVar2 = rtw_hal_read_bbreg(param_1,0x2c04,0xffff);
    iVar3 = rtw_hal_read_bbreg(param_1,0x2c14,0xffff);
    local_30 = rtw_hal_read_bbreg(param_1,0x2c10,0xffff);
    iVar4 = rtw_hal_read_bbreg(param_1,0x2c0c,0xffff);
    local_38 = rtw_hal_read_bbreg(param_1,0x2c04,0xffff0000);
    local_34 = rtw_hal_read_bbreg(param_1,0x2c14,0xffff0000);
    local_2c = rtw_hal_read_bbreg(param_1,0x2c10,0xffff0000);
    iVar5 = rtw_hal_read_bbreg(param_1,0x2c0c,0xffff0000);
    uVar6 = rtw_hal_read_bbreg(param_1,0x1a5c,0xffff);
    iVar7 = rtw_hal_read_bbreg(param_1,0x2d00,0xffff);
    iVar8 = rtw_hal_read_bbreg(param_1,0x2de0,0xffff);
    iVar7 = iVar7 - iVar8;
    goto LAB_000992a8;
  }
  if ((byte)(cVar1 - 0x30U) < 2) {
    iVar2 = rtw_hal_read_bbreg(param_1,0x2aac,0xffff);
    iVar3 = rtw_hal_read_bbreg(param_1,0x2c14,0xffff);
    local_30 = rtw_hal_read_bbreg(param_1,0x2c10,0xffff);
    local_38 = rtw_hal_read_bbreg(param_1,0x2aac,0xffff0000);
    local_34 = rtw_hal_read_bbreg(param_1,0x2c14,0xffff0000);
    local_2c = rtw_hal_read_bbreg(param_1,0x2c10,0xffff0000);
    iVar4 = rtw_hal_read_bbreg(param_1,0x2aa8,0xffff0000);
    iVar5 = rtw_hal_read_bbreg(param_1,0x2aa8,0xffff);
    uVar6 = iVar4 + iVar5;
    iVar7 = rtw_hal_read_bbreg(param_1,0x2d00,0xffff);
    iVar4 = rtw_hal_read_bbreg(param_1,0x2de0,0xffff);
    iVar7 = iVar7 - iVar4;
    iVar5 = 0;
    iVar4 = 0;
  }
  else {
    iVar2 = rtw_hal_read_bbreg(param_1,0xf88,0xffffffff);
    iVar3 = rtw_hal_read_bbreg(param_1,0xf94,0xffff);
    local_30 = rtw_hal_read_bbreg(param_1,0xf90,0xffff);
    local_38 = rtw_hal_read_bbreg(param_1,0xf84,0xffffffff);
    local_34 = rtw_hal_read_bbreg(param_1,0xf94,0xffff0000);
    local_2c = rtw_hal_read_bbreg(param_1,0xf90,0xffff0000);
    iVar4 = rtw_hal_read_bbreg(param_1,0xcf0,0xffff);
    iVar5 = rtw_hal_read_bbreg(param_1,0xcf0,0xffff0000);
    iVar8 = rtw_hal_read_bbreg(param_1,0xda0,0xffff0000);
    iVar9 = rtw_hal_read_bbreg(param_1,0xda4,0xffff);
    iVar10 = rtw_hal_read_bbreg(param_1,0xda4,0xffff0000);
    iVar7 = rtw_hal_read_bbreg(param_1,0xda8,0xffff);
    iVar7 = iVar4 + iVar5 + iVar8 + iVar9 + iVar10 + iVar7;
    iVar4 = _rtw_read8(param_1,0xa5b);
    uVar6 = _rtw_read8(param_1,0xa5c);
    uVar6 = uVar6 | iVar4 << 8;
    iVar5 = 0;
    iVar4 = 0;
  }
LAB_000992a8:
  *param_2 = iVar2 + iVar3 + local_30 + iVar4;
  param_2[1] = local_38 + local_34 + local_2c + iVar5;
  param_2[3] = iVar7;
  param_2[4] = uVar6;
  return;
}
