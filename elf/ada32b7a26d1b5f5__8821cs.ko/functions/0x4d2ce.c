// 功能：实现 rx_query_phy_status：查询、读取或获取所需数据；调用 _rtw_memcmp、_rtw_get_passing_time_ms、printk、_rtw_get_current_time、rtw_get_stainfo，使用字符串 "%s%sRTW: Warning!!! %s: Confilc mac addr!! "，并访问全局量 DAT_001c3a60，按多分支选择处理路径。
// 名称：rx_query_phy_status
// 地址：0x4d2ce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rx_query_phy_status(int param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  bool bVar13;
  undefined1 local_2c;
  undefined1 local_2b;
  byte local_2a;
  undefined1 local_29;

  iVar9 = *(int *)(param_1 + 0xc);
  iVar10 = *(int *)(iVar9 + 0x4558);
  local_2a = local_2a & 0x8f;
  local_29 = *(undefined1 *)(param_1 + 0x65);
  local_2b = 0xff;
  if (param_1 == 0) {
    puVar8 = (ushort *)0x0;
  }
  else {
    puVar8 = *(ushort **)(param_1 + 0xac);
  }
  puVar12 = puVar8 + 5;
  puVar7 = puVar8 + 2;
  uVar2 = puVar8[2];
  iVar11 = iVar9 + 0x47c8;
  iVar3 = _rtw_memcmp(iVar11,puVar12,6);
  if (iVar3 == 1) {
    if ((DAT_001c3a60 == 0) || (iVar3 = _rtw_get_passing_time_ms(), 5000 < iVar3)) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Warning!!! %s: Confilc mac addr!!\n",&_LC0,&_LC0,"rx_query_phy_status");
      }
      DAT_001c3a60 = _rtw_get_current_time();
    }
    uVar5 = *(uint *)(iVar9 + 0x12a8);
    *(uint *)(iVar9 + 0x12a8) = uVar5 + 1;
    *(uint *)(iVar9 + 0x12ac) = *(int *)(iVar9 + 0x12ac) + (uint)(0xfffffffe < uVar5);
    iVar3 = 0;
  }
  else {
    iVar3 = rtw_get_stainfo(iVar9 + 0x13b8,puVar12);
    if (iVar3 != 0) {
      local_2b = *(undefined1 *)(iVar3 + 0x20);
    }
  }
  uVar5 = (uint)*puVar8;
  if ((uVar5 & 0xc) == 4) {
    uVar5 = 0;
  }
  else if (*(short *)(param_1 + 0x32) == 0) {
    if ((*(uint *)(iVar9 + 0x18) & 0x200) == 0) {
      switch((uVar5 & 0x1ff) >> 8 | (int)uVar5 >> 8 & 2U) {
      case 0:
        puVar12 = puVar8 + 8;
        break;
      case 1:
      case 3:
        puVar12 = puVar7;
        break;
      case 2:
        break;
      default:
        puVar12 = (ushort *)0x0;
      }
      iVar4 = _rtw_memcmp(puVar12,iVar9 + 0x109,6);
      uVar5 = 1;
      if (iVar4 != 0) goto LAB_0004d426;
    }
    uVar5 = (*(uint *)(iVar9 + 0x18) & 0x3ff) >> 9;
    if (iVar3 == 0) {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
LAB_0004d426:
  local_2a = local_2a & 0xef | (byte)(uVar5 << 4);
  bVar13 = false;
  if (*(short *)(param_1 + 0x32) == 0) {
    iVar4 = _rtw_memcmp(puVar7,iVar11,6);
    bVar13 = iVar4 != 0;
  }
  bVar1 = local_2a & 0x7f | bVar13 << 7;
  if ((local_2a & 0x10) == 0) {
    bVar13 = false;
    local_2a = bVar1;
  }
  else {
    local_2a = bVar1;
    iVar11 = _rtw_memcmp(puVar7,iVar11,6);
    bVar13 = iVar11 != 0;
  }
  if ((local_2a & 0x10) == 0) {
    cVar6 = '\0';
  }
  else if ((*puVar8 & 0xfc) == 0x80) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  local_2a = local_2a & 0x9f | bVar13 << 5 | cVar6 << 6;
  if (((iVar3 != 0) && ((*puVar8 & 0xc) == 8)) && ((*puVar8 & 0x40) == 0)) {
    if ((uVar2 & 1) == 0) {
      *(undefined1 *)(iVar3 + 0xd51) = *(undefined1 *)(param_1 + 0x54);
    }
    else {
      *(undefined1 *)(iVar3 + 0xd52) = *(undefined1 *)(param_1 + 0x54);
    }
  }
  local_2c = *(undefined1 *)(param_1 + 0x54);
  odm_phy_status_query(iVar10 + 0x4178,param_1 + 0x6c,param_2,&local_2c);
  if (*(char *)(param_1 + 0x56) == '\a') {
    *(char *)(param_1 + 0x56) = (char)((*(byte *)(param_1 + 0x9c) & 0x1f) >> 2);
  }
  if (*(char *)(param_1 + 0x6c) != '\x01') goto LAB_0004d4c4;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(char *)(iVar9 + 0x2af5) == '\x01') {
    if (*(char *)(iVar9 + 0x31cc) == '\x01') {
      if ((local_2a & 0x40) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: in MP Rx is_packet_beacon\n",&_LC0,&_LC0);
        }
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xbc) = iVar3;
        }
        rx_process_phy_info(iVar9,param_1);
      }
    }
    else {
      if (iVar3 != 0) {
        *(int *)(param_1 + 0xbc) = iVar3;
      }
      rx_process_phy_info(iVar9,param_1);
    }
    goto LAB_0004d4c4;
  }
  if ((*(uint *)(iVar9 + 0x18) & 0x200) == 0) {
    if ((local_2a & 0x10) != 0) {
      if (iVar3 == 0) goto LAB_0004d4c4;
LAB_0004d56a:
      *(int *)(param_1 + 0xbc) = iVar3;
      rx_process_phy_info(iVar9,param_1);
      goto LAB_0004d4c4;
    }
    if ((local_2a & 0x60) == 0) goto LAB_0004d4c4;
    if (iVar3 != 0) {
      *(int *)(param_1 + 0xbc) = iVar3;
    }
  }
  else {
    if (iVar3 != 0) goto LAB_0004d56a;
    if ((local_2a & 0x60) == 0) goto LAB_0004d4c4;
  }
  rx_process_phy_info(iVar9,param_1);
LAB_0004d4c4:
  rtw_odm_parse_rx_phy_status_chinfo(param_1,param_2);
  return;
}
