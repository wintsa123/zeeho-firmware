// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw_hal_get_def_var、printk、rtw_hal_get_txbuff_rsvd_page_num、MaxRsvdPageBufSize、MAX_CMDBUF_SZ，使用字符串 "%s%sRTW: ERROR [Error]: %s, PageSize is zero!…"，并访问全局量 LAB_00097f7c，根据条件分支处理。
// 名称：FUN_00097a30
// 地址：0x97a30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00097a30(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_54;
  int local_50;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [3];

  local_30[1] = 0;
  local_30[0] = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  iVar15 = *(int *)(param_1 + 0x14);
  rtw_hal_get_def_var(param_1,0x19,&local_40);
  if (local_40 == 0) {
    if (rtw_drv_log_level < 2) {
      return;
    }
    printk("%s%sRTW: ERROR [Error]: %s, PageSize is zero!!\n",&_LC2,&_LC2,
           "_rtw_hal_set_fw_rsvd_page");
    return;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  cVar1 = *(char *)(iVar9 + 0x10a);
  cVar2 = *(char *)(iVar9 + 0x10c);
  cVar3 = *(char *)(iVar9 + 0x10d);
  if ((((*(uint *)(iVar15 + 0xc00) & 0xff0000ff) == 1) || (*(char *)(iVar15 + 0xbff) == '\x01')) ||
     (*(char *)(iVar15 + 0xc01) == '\x01')) {
    if (param_3 != (undefined1 *)0x0) {
      bVar6 = true;
      goto LAB_00097f7c;
    }
    iVar9 = rtw_hal_get_txbuff_rsvd_page_num(param_1,1);
    if (3 < rtw_drv_log_level) {
      uVar8 = *(undefined4 *)(param_1 + 0x46a4);
      bVar6 = true;
      puVar10 = &_LC150;
      goto LAB_00097f38;
    }
    bVar6 = true;
LAB_00097b7c:
    local_54 = local_40 * iVar9;
    if (0x1400 < local_54) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s MaxRsvdPageBufSize(%d) is larger than MAX_CMDBUF_SZ(%d)",&_LC2,
               &_LC2,"_rtw_hal_set_fw_rsvd_page",local_54,0x1400);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x2fbb);
      return;
    }
    local_50 = __rtw_alloc_cmdxmitframe(param_1 + 0x1098,1);
    if (local_50 == 0) {
      if (rtw_drv_log_level < 2) {
        return;
      }
      printk("%s%sRTW: ERROR %s: alloc ReservedPagePacket fail!\n",&_LC2,&_LC2,
             "_rtw_hal_set_fw_rsvd_page");
      return;
    }
    iVar9 = *(int *)(local_50 + 0xd8);
  }
  else {
    if (param_3 == (undefined1 *)0x0) {
      iVar9 = rtw_hal_get_txbuff_rsvd_page_num(param_1,0);
      if (rtw_drv_log_level < 4) {
        bVar6 = false;
      }
      else {
        uVar8 = *(undefined4 *)(param_1 + 0x46a4);
        bVar6 = false;
        puVar10 = &_LC151;
LAB_00097f38:
        printk("%s%sRTW: %s(%s) PageSize: %d, [ %s ]-RsvdPageNUm: %d\n",&_LC2,&_LC2,
               "_rtw_hal_set_fw_rsvd_page",uVar8,local_40,puVar10,iVar9);
      }
      goto LAB_00097b7c;
    }
    bVar6 = false;
LAB_00097f7c:
    iVar9 = dbg_rtw_zmalloc(0x1400,1,"_rtw_hal_set_fw_rsvd_page",0x2fa5);
    if (iVar9 == 0) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s: alloc ReservedPagePacket fail!\n",&_LC2,&_LC2,
               "_rtw_hal_set_fw_rsvd_page");
      }
      *param_3 = 0xff;
      return;
    }
    if (rtw_drv_log_level < 4) {
      local_54 = 0;
      local_50 = 0;
    }
    else {
      puVar10 = &_LC150;
      if (!bVar6) {
        puVar10 = &_LC151;
      }
      printk("%s%sRTW: %s(%s) Get [ %s ] RsvdPageNUm  ==>\n",&_LC2,&_LC2,"_rtw_hal_set_fw_rsvd_page"
             ,*(undefined4 *)(param_1 + 0x46a4),puVar10);
      local_54 = 0;
      local_50 = 0;
    }
  }
  _rtw_memset(&local_46,0,6);
  rtw_hal_construct_beacon(param_1,iVar9 + 0x30,local_30 + 1);
  iVar16 = local_40;
  local_30[1] = 0x1d0;
  iVar12 = local_40 + -1;
  iVar7 = __aeabi_uidiv(0x200,local_40);
  uVar13 = iVar7 - (iVar12 * 0x400000 >> 0x1f);
  uVar14 = uVar13 & 0xff;
  uVar11 = (uint)(ushort)((short)uVar14 * (short)iVar16 + 0x30);
  uVar4 = (undefined1)uVar13;
  if (*(char *)(iVar15 + 0xbff) == '\x01') {
    local_46 = uVar4;
    rtw_hal_construct_ProbeRsp(param_1,iVar9 + uVar11,local_30,0);
    rtw_hal_fill_fake_txdesc(param_1,(uVar11 - 0x30) + iVar9,local_30[0],0,0,0);
    iVar15 = local_30[0];
    uVar13 = local_30[0] + 0x30;
    uVar17 = local_40 - 1;
    iVar16 = __aeabi_uidiv();
    uVar14 = uVar14 + (uint)((uVar17 & uVar13) != 0) + iVar16 & 0xff;
    uVar11 = uVar11 + iVar15;
    goto LAB_00097eda;
  }
  bVar5 = (char)(cVar1 + cVar2 + cVar3) == '\0';
  if (*(int *)(param_1 + 0x18) << 0x1c < 0 || bVar5) {
    local_45 = uVar4;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: LocPsPoll: %d\n",&_LC2,&_LC2,uVar14);
    }
    iVar16 = iVar9 + uVar11;
    *(undefined2 *)(iVar9 + uVar11) = 0x10a4;
    *(ushort *)(iVar16 + 2) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_1 + 0xb08) << 0x12) >> 0x10) >> 2);
    uVar8 = get_my_bssid(param_1 + 0xb86);
    _rtw_memcpy(iVar16 + 4,uVar8,6);
    _rtw_memcpy(iVar16 + 10,param_1 + 0x47c8,6);
    rtw_hal_fill_fake_txdesc(param_1,(uVar11 - 0x30) + iVar9,0x10,1,0,0);
    iVar16 = local_40;
    iVar12 = local_40 + -1;
    iVar7 = __aeabi_uidiv(0x40,local_40);
    uVar17 = iVar7 - (iVar12 * 0x2000000 >> 0x1f);
    uVar13 = uVar14 + (uVar17 & 0xff);
    uVar14 = uVar13 & 0xff;
    uVar11 = uVar11 + (int)(short)((ushort)uVar17 & 0xff) * (int)(short)iVar16 & 0xffff;
    if (-1 < *(int *)(param_1 + 0x18) << 0x1c && !bVar5) goto LAB_00098140;
    local_44 = (undefined1)uVar13;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: LocNullData: %d\n",&_LC2,&_LC2,uVar14);
    }
    rtw_hal_construct_NullFunctionData(param_1,iVar9 + uVar11,&local_34,0,0,0,0);
    rtw_hal_fill_fake_txdesc(param_1,(uVar11 - 0x30) + iVar9,local_34,0,0,0);
    iVar16 = local_40;
    uVar13 = local_34 + 0x30;
    uVar17 = local_40 - 1;
    iVar7 = __aeabi_uidiv(uVar13,local_40);
    uVar13 = (uint)((uVar17 & uVar13) != 0) + iVar7;
    uVar14 = uVar14 + (uVar13 & 0xff) & 0xff;
    uVar11 = uVar11 + (int)(short)((ushort)uVar13 & 0xff) * (int)(short)iVar16 & 0xffff;
    if (*(char *)(iVar15 + 0xc00) != '\0') goto LAB_00098128;
    if (-1 < *(int *)(param_1 + 0x18) << 0x1c && !bVar5) goto LAB_00097e64;
LAB_00097de2:
    local_43 = (undefined1)uVar14;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: LocQosNull: %d\n",&_LC2,&_LC2,uVar14);
    }
    rtw_hal_construct_NullFunctionData(param_1,iVar9 + uVar11,&local_38,1,0,0,0);
    rtw_hal_fill_fake_txdesc(param_1,(uVar11 - 0x30) + iVar9,local_38,0,0,0);
    iVar16 = local_40;
    uVar13 = local_38 + 0x30;
    uVar17 = local_40 - 1;
    iVar7 = __aeabi_uidiv(uVar13,local_40);
    uVar13 = (uint)((uVar17 & uVar13) != 0) + iVar7;
    uVar14 = uVar14 + (uVar13 & 0xff) & 0xff;
    uVar11 = uVar11 + (int)(short)((ushort)uVar13 & 0xff) * (int)(short)iVar16 & 0xffff;
    if ((*(char *)(iVar15 + 0xc00) == '\0') || (*(char *)(iVar15 + 0xc03) == '\x01'))
    goto LAB_00097e64;
  }
  else {
LAB_00098140:
    if (*(char *)(iVar15 + 0xc00) != '\0') {
LAB_00098128:
      if (*(char *)(iVar15 + 0xc03) != '\x01') goto LAB_00097ed8;
      if (*(int *)(param_1 + 0x18) << 0x1c < 0 || bVar5) goto LAB_00097de2;
    }
LAB_00097e64:
    if (*(int *)(param_1 + 0x18) << 0x1b < 0 || bVar5) {
      local_42 = (undefined1)uVar14;
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: LocBTQosNull: %d\n",&_LC2,&_LC2,uVar14);
      }
      rtw_hal_construct_NullFunctionData(param_1,iVar9 + uVar11,&local_3c,1,0,0,0);
      rtw_hal_fill_fake_txdesc(param_1,(uVar11 - 0x30) + iVar9,local_3c,0,1,0);
      iVar15 = local_40;
      uVar13 = local_3c + 0x30;
      uVar17 = local_40 - 1;
      iVar16 = __aeabi_uidiv(uVar13,local_40);
      uVar13 = (uint)((uVar17 & uVar13) != 0) + iVar16;
      uVar14 = uVar14 + (uVar13 & 0xff) & 0xff;
      uVar11 = uVar11 + (int)(short)((ushort)uVar13 & 0xff) * (int)(short)iVar15 & 0xffff;
    }
  }
LAB_00097ed8:
  uVar11 = uVar11 - 0x30;
LAB_00097eda:
  if (param_3 == (undefined1 *)0x0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s PageNum(%d), pktlen(%d)\n",&_LC2,&_LC2,"_rtw_hal_set_fw_rsvd_page",uVar14,
             uVar11);
    }
    if (local_54 < uVar11) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s : rsvd page size is not enough!!TotalPacketLen %d, MaxRsvdPageBufSize %d\n"
               ,&_LC2,&_LC2,"_rtw_hal_set_fw_rsvd_page",uVar11,local_54);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x30c0);
      rtw_free_xmitframe(param_1 + 0x1098,local_50);
    }
    else {
      update_mgntframe_attrib(param_1,local_50 + 8);
      *(undefined1 *)(local_50 + 0x71) = 0x10;
      *(uint *)(local_50 + 0x18) = uVar11;
      *(uint *)(local_50 + 0x1c) = uVar11;
      dump_mgntframe_and_wait(param_1,local_50,100);
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: Set RSVD page location to Fw ,TotalPacketLen(%d), TotalPageNum(%d)\n",
               &_LC2,&_LC2,"_rtw_hal_set_fw_rsvd_page",uVar11,uVar14);
      }
      if ((*(uint *)(param_1 + 0x18) & 0x211) != 0) {
        rtw_hal_set_FwRsvdPage_cmd(param_1,&local_46);
      }
    }
  }
  else {
    *param_3 = (char)uVar14;
    dbg_rtw_mfree(iVar9,0x1400,1,"_rtw_hal_set_fw_rsvd_page",0x30b2);
    if (3 < rtw_drv_log_level) {
      puVar10 = &_LC150;
      if (!bVar6) {
        puVar10 = &_LC151;
      }
      printk("%s%sRTW: %s(%s) Get [ %s ] RsvdPageNUm <==\n",&_LC2,&_LC2,"_rtw_hal_set_fw_rsvd_page",
             *(undefined4 *)(param_1 + 0x46a4),puVar10);
    }
  }
  return;
}
