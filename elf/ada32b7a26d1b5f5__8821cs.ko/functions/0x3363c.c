// 功能：实现 _issue_assocreq：处理相关业务逻辑；调用 memset、rtw_rfctl_is_tx_blocked_by_ch_waiting、rtw_buf_free、_alloc_mgtxmitframe、update_mgntframe_attrib，使用字符串 "%s%sRTW: network.SupportedRates[%d]=%02X "，并访问全局量 LAB_00033668，根据条件分支处理。
// 名称：_issue_assocreq
// 地址：0x3363c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _issue_assocreq(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined1 uVar16;
  byte *pbVar17;
  int iVar18;
  byte *pbVar19;
  int local_1a0;
  undefined1 local_188;
  undefined1 local_187;
  byte local_186 [60];
  ushort local_14a;
  undefined2 local_147;
  undefined1 local_145;
  undefined1 local_144;
  undefined1 local_143;
  undefined2 local_142;
  undefined1 local_140;
  undefined1 local_13f;
  undefined1 local_13e;
  undefined2 local_13d;
  undefined2 local_13b;
  undefined2 local_139;
  undefined1 local_137;
  short local_136;
  undefined1 auStack_134 [6];
  undefined2 local_12e;
  undefined2 local_12c;
  undefined4 local_12a;
  undefined2 local_126;
  undefined1 local_124;
  undefined2 local_123;
  ushort local_121;
  undefined1 auStack_11f [215];
  int local_48;
  byte abStack_44 [13];
  byte abStack_37 [8];
  undefined1 auStack_2f [5];
  undefined2 local_2a [3];

  local_48 = 0;
  local_147 = 0;
  memset(&local_145,0,0xfd);
  iVar4 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar4 != 0) {
LAB_00033668:
    rtw_buf_free(param_1 + 0x66c,param_1 + 0x670);
    return;
  }
  iVar8 = param_1 + 0x1098;
  iVar4 = _alloc_mgtxmitframe(iVar8,0);
  if (iVar4 == 0) goto LAB_00033668;
  update_mgntframe_attrib(param_1,iVar4 + 8);
  _rtw_memset(*(undefined4 *)(iVar4 + 0xd8),0,0x70);
  iVar11 = *(int *)(iVar4 + 0xd8);
  *(undefined2 *)(iVar11 + 0x30) = 0;
  iVar15 = param_1 + 0xb86;
  uVar5 = get_my_bssid(iVar15);
  _rtw_memcpy(iVar11 + 0x34,uVar5,6);
  _rtw_memcpy(iVar11 + 0x3a,param_1 + 0x47c8,6);
  uVar5 = get_my_bssid(iVar15);
  _rtw_memcpy(iVar11 + 0x40,uVar5,6);
  *(ushort *)(iVar11 + 0x46) = *(ushort *)(iVar11 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4;
  *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
  uVar7 = *(ushort *)(iVar11 + 0x30) & 0xff03;
  if (param_2 == 1) {
    uVar7 = uVar7 | 0x20;
  }
  *(ushort *)(iVar11 + 0x30) = uVar7;
  *(undefined4 *)(iVar4 + 0x18) = 0x18;
  iVar18 = param_1 + 0xc12;
  uVar5 = rtw_get_capability_from_ie(iVar18);
  _rtw_memcpy(&local_14a,uVar5,2);
  local_14a = local_14a | 0x100;
  _rtw_memcpy(iVar11 + 0x48,&local_14a,2);
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 2;
  local_2a[0] = 3;
  _rtw_memcpy(iVar11 + 0x4a,local_2a,2);
  iVar14 = iVar11 + 0x4c;
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 2;
  if (param_2 == 1) {
    uVar5 = get_my_bssid(iVar15);
    _rtw_memcpy(iVar14,uVar5,6);
    iVar14 = iVar11 + 0x52;
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 6;
  }
  pbVar9 = (byte *)(iVar4 + 0x18);
  pbVar19 = pbVar9;
  local_1a0 = rtw_set_ie(iVar14,0,*(undefined4 *)(param_1 + 0xb92),param_1 + 0xb96,pbVar9);
  if (0xe < *(byte *)(param_1 + 0x710)) {
    iVar15 = *(int *)(param_1 + 0x14);
    local_186[0] = 0;
    local_186[1] = 0;
    memset(local_186 + 2,0,0x3a);
    local_188 = 0xd;
    local_187 = 0x15;
    uVar5 = rtw_set_ie(local_1a0,0x21,2,&local_188,pbVar9);
    cVar1 = *(char *)(iVar15 + 0x689);
    if (cVar1 == '\0') {
      uVar13 = 2;
    }
    else {
      iVar14 = iVar15 + 0x10;
      uVar13 = 2;
      do {
        bVar2 = *(byte *)(iVar15 + 0x68d);
        if (bVar2 == 0) break;
        if (bVar2 < 0xf) {
          local_186[1] = bVar2;
          local_186[0] = 1;
        }
        else {
          param_2 = uVar13 + 1;
        }
        if (0xe < bVar2) {
          local_186[uVar13] = bVar2;
          uVar13 = uVar13 + 2 & 0xff;
          local_186[param_2] = 1;
        }
        iVar15 = iVar15 + 0x10;
      } while (iVar15 != iVar14 + (uint)(byte)(cVar1 - 1) * 0x10);
    }
    pbVar19 = pbVar9;
    local_1a0 = rtw_set_ie(uVar5,0x24,uVar13,local_186,pbVar9);
  }
  get_rate_set(param_1,abStack_44,&local_48);
  if (*(char *)(param_1 + 0x710) == '\x0e') {
    local_48 = 4;
  }
  pbVar12 = (byte *)(param_1 + 0xbf5);
  pbVar17 = pbVar12;
  do {
    pbVar10 = pbVar17 + (-0xbf5 - param_1);
    pbVar17 = pbVar17 + 1;
    pbVar6 = (byte *)(uint)*pbVar17;
    if (pbVar6 == (byte *)0x0) break;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: network.SupportedRates[%d]=%02X\n",&_LC1,&_LC1,pbVar10,pbVar6);
      pbVar19 = pbVar6;
    }
  } while (pbVar17 != (byte *)(param_1 + 0xc05));
  iVar15 = 0;
  do {
    pbVar17 = pbVar12 + (-0xbf5 - param_1);
    pbVar12 = pbVar12 + 1;
    bVar2 = *pbVar12;
    if (bVar2 == 0) break;
    if (local_48 != 0) {
      iVar14 = 0;
      pbVar6 = abStack_44;
      do {
        if ((bVar2 | 0x80) == (*pbVar6 | 0x80)) {
          if (local_48 != iVar14) {
            abStack_37[iVar15] = bVar2;
            iVar15 = iVar15 + 1;
            goto LAB_000338dc;
          }
          break;
        }
        iVar14 = iVar14 + 1;
        pbVar6 = pbVar6 + 1;
      } while (iVar14 != local_48);
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(): the rate[%d]=%02X is not supported by STA!\n",&_LC1,&_LC1,
             "_issue_assocreq",pbVar17,bVar2);
      pbVar19 = pbVar17;
    }
LAB_000338dc:
  } while (pbVar12 != (byte *)(param_1 + 0xc05));
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: bssrate_len = %d\n",&_LC1,&_LC1,iVar15,pbVar19);
  }
  if (iVar15 == 0) {
    if (*(char *)(param_1 + 0xbf6) != '\0') {
      rtw_free_xmitbuf(iVar8,*(undefined4 *)(iVar4 + 0xdc));
      rtw_free_xmitframe(iVar8,iVar4);
      goto LAB_00033668;
    }
  }
  else {
    if (8 < iVar15) {
      uVar5 = rtw_set_ie(local_1a0,1,8,abStack_37,pbVar9);
      local_1a0 = rtw_set_ie(uVar5,0x32,iVar15 + -8,auStack_2f,pbVar9);
      goto LAB_00033964;
    }
    if (0 < iVar15) {
      local_1a0 = rtw_set_ie(local_1a0,1,iVar15,abStack_37,pbVar9);
      goto LAB_00033964;
    }
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Connect to AP without 11b and 11g data rate!\n",&_LC1,&_LC1,
           "_issue_assocreq",pbVar19);
  }
LAB_00033964:
  if (0xc < *(uint *)(param_1 + 0xc0e)) {
    uVar13 = 0xc;
    do {
      iVar8 = iVar18 + uVar13;
      bVar2 = *(byte *)(iVar18 + uVar13);
      if (bVar2 == 0xbf) {
        if (*(char *)(param_1 + 0x5bd) == '\x01') {
          local_1a0 = rtw_set_ie(local_1a0,0xbf,*(undefined1 *)(iVar8 + 1),iVar8 + 2,pbVar9);
        }
      }
      else if (bVar2 < 0xc0) {
        if (bVar2 == 0x30) {
          local_1a0 = rtw_set_ie(local_1a0,0x30,*(undefined1 *)(iVar8 + 1),iVar8 + 2,pbVar9);
        }
        else if (bVar2 == 0x7f) {
          local_1a0 = rtw_set_ie(local_1a0,0x7f,*(undefined1 *)(iVar8 + 1),iVar8 + 2,pbVar9);
        }
        else if (((bVar2 == 0x2d) && (*(char *)(param_1 + 0x574) == '\x01')) &&
                (iVar15 = is_ap_in_tkip(param_1), iVar15 == 0)) {
          _rtw_memcpy(param_1 + 0xb50,iVar8 + 2,0x20);
          local_1a0 = rtw_set_ie(local_1a0,0x2d,*(undefined1 *)(iVar8 + 1),param_1 + 0xb50,pbVar9);
        }
      }
      else if (bVar2 == 0xdd) {
        iVar14 = iVar8 + 2;
        iVar15 = _rtw_memcmp(iVar14,&RTW_WPA_OUI,4);
        if (((iVar15 != 0) || (iVar15 = _rtw_memcmp(iVar14,&WMM_OUI,4), iVar15 != 0)) ||
           (iVar15 = _rtw_memcmp(iVar14,&WPS_OUI,4), iVar15 != 0)) {
          uVar16 = *(undefined1 *)(iVar8 + 1);
          if ((*(char *)(param_1 + 0x2edb) == '\0') &&
             (iVar15 = _rtw_memcmp(iVar14,&WPS_OUI,4), iVar15 != 0)) {
            uVar16 = 0xe;
          }
          local_1a0 = rtw_set_ie(local_1a0,0xdd,uVar16,iVar14,pbVar9);
        }
      }
      else if (bVar2 == 0xf4) {
        local_1a0 = rtw_set_ie(local_1a0,0xf4,*(undefined1 *)(iVar8 + 1),iVar8 + 2,pbVar9);
      }
      else if ((bVar2 == 199) && (*(char *)(param_1 + 0x5bd) == '\x01')) {
        local_1a0 = rtw_set_ie(local_1a0,199,*(undefined1 *)(iVar8 + 1),iVar8 + 2,pbVar9);
      }
      uVar13 = uVar13 + *(byte *)(iVar8 + 1) + 2;
    } while (uVar13 < *(uint *)(param_1 + 0xc0e));
  }
  if (*(char *)(param_1 + 0xb0e) == '\x01') {
    local_1a0 = rtw_set_ie(local_1a0,0xdd,6,&REALTEK_96B_IE,pbVar9);
  }
  if ((*(char *)(param_1 + 0x4771) == '\0') || (*(char *)(param_1 + 0x4508) != '\x02')) {
    if (1 < *(uint *)(param_1 + 0x43e4)) {
      local_147 = 0x6f50;
      local_145 = 0x9a;
      local_144 = 9;
      local_143 = 2;
      local_142 = 2;
      local_140 = 0x27;
      if (*(char *)(param_1 + 0x4483) == '\0') {
        local_13f = 8;
      }
      else {
        local_13f = 10;
      }
      local_13e = 8;
      local_13d = 4;
      local_13b = 0xffff;
      local_139 = 0xffff;
      local_137 = 0xd;
      local_136 = *(short *)(param_1 + 0x4438) + 0x15;
      _rtw_memcpy(auStack_134,param_1 + 0x47c8,6);
      if (*(int *)(param_1 + 0x4488) - 1U < 2) {
        local_12e = 0x800;
      }
      else {
        local_12e = 0x8000;
      }
      local_12c = 0x800;
      local_12a = 0x4f25000;
      local_126 = 0x500;
      local_124 = 0;
      local_123 = 0x1110;
      local_121 = *(ushort *)(param_1 + 0x4438) << 8 | *(ushort *)(param_1 + 0x4438) >> 8;
      _rtw_memcpy(auStack_11f,param_1 + 0x4418);
      sVar3 = *(short *)(param_1 + 0x4438);
      *(undefined1 *)((int)&local_147 + (uint)(ushort)(sVar3 + 0x28)) = 0x10;
      *(undefined2 *)((int)&local_147 + (uint)(ushort)(sVar3 + 0x29)) = 0xd;
      _rtw_memcpy((int)&local_147 + (uint)(ushort)(sVar3 + 0x2b),param_1 + 0x43e8,6);
      *(undefined1 *)((int)&local_147 + (uint)(ushort)(sVar3 + 0x31)) = 1;
      _rtw_memcpy((int)&local_147 + (uint)(ushort)(sVar3 + 0x32),param_1 + 0x43e8,6);
      local_1a0 = rtw_set_ie(local_1a0,0xdd,sVar3 + 0x38,&local_147,pbVar9);
    }
  }
  else if ((*(int *)(param_1 + 0x6b4) != 0) && (*(int *)(param_1 + 0x6b8) != 0)) {
    _rtw_memcpy(local_1a0);
    local_1a0 = local_1a0 + *(int *)(param_1 + 0x6b8);
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + *(int *)(param_1 + 0x6b8);
  }
  iVar15 = rtw_append_assoc_req_wfd_ie(param_1,local_1a0);
  *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + iVar15;
  iVar8 = 0;
  if (param_1 != -0x1750) {
    iVar14 = *(int *)(param_1 + 0x1e38);
    iVar8 = 0;
    if (0 < iVar14) {
      _rtw_memcpy(local_1a0 + iVar15,param_1 + 0x1db8);
      iVar8 = iVar14;
    }
  }
  iVar8 = *(int *)(iVar4 + 0x18) + iVar8;
  *(int *)(iVar4 + 0x18) = iVar8;
  *(int *)(iVar4 + 0x1c) = iVar8;
  dump_mgntframe(param_1,iVar4);
  rtw_buf_update(param_1 + 0x66c,param_1 + 0x670,iVar11 + 0x30,*(undefined4 *)(iVar4 + 0x18));
  return;
}
