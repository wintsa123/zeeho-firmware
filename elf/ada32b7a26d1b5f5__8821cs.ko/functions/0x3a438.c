// 功能：实现 setkey_hdl：处理相关业务逻辑；调用 rtw_camid_alloc、rtw_iface_bcmc_id_get、rtw_camid_is_gk、security_type_str、printk，使用字符串 "%s%sRTW: set group key camid:%d, addr:%02x:%0…"，并访问全局量 LAB_0003a5b2，根据条件分支处理。
// 名称：setkey_hdl
// 地址：0x3a438
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 setkey_hdl(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  byte *local_88;
  char *local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  byte *local_68;
  char *local_64;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [6];
  byte local_52;
  byte local_51;
  undefined1 auStack_50 [33];
  char local_2f;
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0;
  local_2a = 0;
  local_2f = '\0';
  if (param_2[2] != 0) {
    *(uint *)(param_1 + 0xa80) = (uint)param_2[1];
  }
  if ((*(uint *)(param_1 + 0xa5c) & 1) == 0) {
    local_84 = &local_2f;
    local_88 = (byte *)((*param_2 & 0x1f) >> 4);
    uVar10 = rtw_camid_alloc(param_1,0,param_2[1],1);
    if ((int)uVar10 < 0) goto LAB_0003a5b2;
  }
  else {
    sVar4 = rtw_iface_bcmc_id_get(param_1);
    uVar10 = (uint)sVar4;
  }
  if ((*(uint *)(param_1 + 0xa5c) & 1) == 0) {
    pbVar11 = (byte *)(param_1 + 0x109);
  }
  else {
    pbVar11 = (byte *)(param_1 + 0x47c8);
  }
  if ((local_2f == '\0') || (iVar5 = rtw_camid_is_gk(param_1,uVar10 & 0xff), iVar5 != 0)) {
    bVar1 = param_2[1];
    uVar8 = (*param_2 & 7) << 2 | (uint)bVar1;
    if (rtw_drv_log_level != 0) {
      local_68 = (byte *)(uint)*pbVar11;
      local_64 = (char *)(uint)pbVar11[1];
      local_60 = (uint)pbVar11[2];
      local_5c = (uint)pbVar11[3];
      bVar2 = pbVar11[4];
      bVar3 = pbVar11[5];
      local_6c = security_type_str();
      local_7c = local_5c;
      local_80 = local_60;
      local_84 = local_64;
      local_88 = local_68;
      local_78 = (uint)bVar2;
      local_74 = (uint)bVar3;
      local_70 = (uint)bVar1;
      printk("%s%sRTW: set group key camid:%d, addr:%02x:%02x:%02x:%02x:%02x:%02x, kid:%d, type:%s\n"
             ,&_LC1,&_LC1,uVar10);
    }
    if ((*param_2 & 0x10) == 0) {
      uVar8 = uVar8 | 0x8040;
    }
    else {
      local_84 = (char *)0x20;
      local_88 = param_2 + 3;
      RTW_BUF_DUMP_SEL(4,0,"GTK : ");
      uVar8 = uVar8 | 0x8240;
    }
    iVar5 = FUN_0002b530(param_1,*param_2);
    if (iVar5 == 1) {
      uVar8 = uVar8 | 0x80;
    }
    local_88 = param_2 + 3;
    write_cam(param_1,uVar10 & 0xff,uVar8,pbVar11);
    if ((*(uint *)(param_1 + 0xa5c) & 1) != 0) {
      bVar12 = (*param_2 & 0xfb) != 1;
      iVar5 = 1;
      if (bVar12) {
        iVar5 = 0x1bad;
      }
      if (bVar12) {
        *(char *)(param_1 + iVar5) = (char)uVar10;
      }
      else {
        *(char *)((uint)param_2[1] + param_1 + 0x1834) = (char)uVar10;
        *(undefined1 *)(param_1 + 0x1bad) =
             *(undefined1 *)(*(int *)(param_1 + 0x1758) + param_1 + 0x1834);
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: wep group key - force camid:%d\n",&_LC1,&_LC1);
        }
      }
    }
    if ((((*param_2 & 0xfb) == 1) && ((*(uint *)(param_1 + 0xa5c) & 3) == 2)) &&
       (iVar5 = _rtw_camctl_chk_cap(param_1,1), iVar5 != 0)) {
      _rtw_memset(auStack_58,0,0x29);
      local_52 = *param_2;
      local_51 = param_2[1];
      _rtw_memcpy(auStack_50,param_2 + 3,0x10);
      _rtw_memcpy(auStack_58,param_1 + 0x109,6);
      set_stakey_hdl(param_1,auStack_58);
    }
  }
  else {
    if (rtw_drv_log_level != 0) {
      local_6c = (uint)param_2[1];
      local_70 = (uint)pbVar11[5];
      local_74 = (uint)pbVar11[4];
      local_78 = (uint)pbVar11[3];
      local_7c = (uint)pbVar11[2];
      local_80 = (uint)pbVar11[1];
      local_84 = (char *)(uint)*pbVar11;
      local_88 = *(byte **)(param_1 + 0x46a4);
      printk("%s%sRTW: %s(%s) group key with %02x:%02x:%02x:%02x:%02x:%02x id:%u the same key id as pairwise key\n"
             ,&_LC1,&_LC1,"setkey_hdl");
    }
    rtw_camctl_set_flags(param_1,1);
    rtw_hal_set_hwreg(param_1,0x14,0);
    while (uVar10 = rtw_camid_search(param_1,pbVar11,0xffffffff,1), -1 < (int)uVar10) {
      if (rtw_drv_log_level != 0) {
        local_78 = (uint)pbVar11[5];
        local_7c = (uint)pbVar11[4];
        local_80 = (uint)pbVar11[3];
        local_84 = (char *)(uint)pbVar11[2];
        local_88 = (byte *)(uint)pbVar11[1];
        local_74 = uVar10;
        printk("%s%sRTW: clear group key for addr:%02x:%02x:%02x:%02x:%02x:%02x, camid:%d\n",&_LC1,
               &_LC1,*pbVar11);
      }
      clear_cam_entry(param_1,uVar10 & 0xff);
      rtw_camid_free(param_1,uVar10 & 0xff);
    }
  }
LAB_0003a5b2:
  rtw_hal_set_hwreg(param_1,0xe,&local_2e);
  if (*(int *)(param_1 + 0x24) != 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(int *)(((uint)&local_88 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_88 & 0xffffe000) + 4) + 0x200;
    piVar7 = *(int **)(param_1 + 0x121c);
    while (iVar5 = rtw_end_of_queue_search(param_1 + 0x121c,piVar7), iVar5 == 0) {
      piVar9 = (int *)*piVar7;
      piVar6 = (int *)piVar7[1];
      piVar9[1] = (int)piVar6;
      *piVar6 = (int)piVar9;
      *piVar7 = (int)piVar7;
      piVar7[1] = (int)piVar7;
      rtw_xmit_posthandle(param_1,piVar7,piVar7[0x33]);
      piVar7 = piVar9;
    }
    __local_bh_enable_ip(0x3a78e,0x200);
  }
  return 0;
}
