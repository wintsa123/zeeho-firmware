// 功能：实现 issue_beacon：处理相关业务逻辑；调用 _alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。
// 名称：issue_beacon
// 地址：0x31c3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_beacon(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_48 [3];
  char local_39;
  uint local_38;
  int local_34;
  undefined4 local_2e;
  undefined2 local_2a;

  local_2e = 0xffffffff;
  local_2a = 0xffff;
  iVar2 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
  if (iVar2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, alloc mgnt frame fail\n",&_LC1,&_LC1,"issue_beacon");
    }
  }
  else {
    *(int *)(((uint)local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)local_48 & 0xffffe000) + 4) + 0x200;
    update_mgntframe_attrib(param_1,iVar2 + 8);
    *(undefined1 *)(iVar2 + 0x71) = 0x10;
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x68);
    iVar7 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar7 + 0x28) = 0;
    _rtw_memcpy(iVar7 + 0x2c,&local_2e,6);
    _rtw_memcpy(iVar7 + 0x32,param_1 + 0x4760,6);
    uVar3 = get_my_bssid(param_1 + 0xb3e);
    _rtw_memcpy(iVar7 + 0x38,uVar3,6);
    *(ushort *)(iVar7 + 0x3e) = *(ushort *)(iVar7 + 0x3e) & 0xf;
    *(ushort *)(iVar7 + 0x28) = *(ushort *)(iVar7 + 0x28) & 0xff03 | 0x80;
    *(undefined4 *)(iVar2 + 0x18) = 0x18;
    if ((*(uint *)(param_1 + 0x18) & 0x210) == 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0x20;
      uVar3 = rtw_get_beacon_interval_from_ie(param_1 + 0xbca);
      _rtw_memcpy(iVar7 + 0x48,uVar3,2);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 2;
      uVar3 = rtw_get_capability_from_ie(param_1 + 0xbca);
      _rtw_memcpy(iVar7 + 0x4a,uVar3,2);
      piVar1 = (int *)(iVar2 + 0x18);
      *piVar1 = *(int *)(iVar2 + 0x18) + 2;
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(iVar7 + 0x4c,0,*(undefined4 *)(param_1 + 0xb4a),param_1 + 0xb4e);
      uVar5 = rtw_get_rateset_len(param_1 + 0xbae);
      uVar6 = uVar5;
      if (7 < uVar5) {
        uVar6 = 8;
      }
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,1,uVar6,param_1 + 0xbae);
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,3,1,param_1 + 0xba6);
      local_38 = local_38 & 0xffffff00;
      local_34 = 0;
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,6,2,&local_34);
      local_48[0] = piVar1;
      uVar3 = rtw_set_ie(uVar3,0x2a,1,&local_38);
      if (8 < uVar5) {
        local_48[0] = piVar1;
        rtw_set_ie(uVar3,0x32,uVar5 - 8,param_1 + 0xbb6);
      }
    }
    else {
      iVar8 = iVar7 + 0x40;
      local_38 = 0;
      iVar4 = rtw_get_wps_ie(param_1 + 0xbd6,*(int *)(param_1 + 0xbc6) + -0xc,0,&local_38);
      if ((iVar4 == 0 || *(int *)(param_1 + 0x4374) != 3) || (local_38 == 0)) {
        _rtw_memcpy(iVar8,param_1 + 0xbca,*(undefined4 *)(param_1 + 0xbc6));
        iVar7 = update_hidden_ssid(iVar7 + 0x4c,*(int *)(param_1 + 0xbc6) + -0xc,
                                   *(undefined1 *)(param_1 + 0xad9));
        iVar7 = iVar7 + *(int *)(param_1 + 0xbc6);
        iVar8 = iVar8 + iVar7;
        *(int *)(iVar2 + 0x18) = iVar7 + *(int *)(iVar2 + 0x18);
      }
      else {
        iVar7 = param_1 + 0xbca;
        iVar9 = iVar4 - iVar7;
        iVar4 = iVar4 + local_38;
        iVar11 = (*(int *)(param_1 + 0xbc6) - local_38) - iVar9;
        if ((*(char *)(param_1 + 0x4709) == '\0') || (*(char *)(param_1 + 0x44a0) != '\x02')) {
          _rtw_memcpy(iVar8,iVar7,local_38 + iVar9);
          iVar7 = local_38 + iVar9;
          iVar10 = iVar8 + iVar7;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
          *(undefined2 *)(iVar8 + iVar7) = 0x5410;
          *(undefined2 *)(iVar10 + 2) = 0x800;
          *(undefined2 *)(iVar10 + 4) = 0x800;
          *(undefined4 *)(iVar10 + 6) = 0x4f25000;
          *(undefined2 *)(iVar10 + 10) = 0x500;
          *(undefined2 *)(iVar10 + 0xc) = 0x1110;
          *(ushort *)(iVar10 + 0xe) =
               *(ushort *)(param_1 + 0x43d0) << 8 | *(ushort *)(param_1 + 0x43d0) >> 8;
          _rtw_memcpy(iVar10 + 0x10,param_1 + 0x43b0,*(undefined2 *)(param_1 + 0x43d0));
          iVar7 = *(ushort *)(param_1 + 0x43d0) + 0x10;
          *(char *)(iVar8 + iVar9 + 1) = (char)local_38 + -2 + (char)iVar7;
          *(int *)(iVar2 + 0x18) = iVar7 + *(int *)(iVar2 + 0x18);
          _rtw_memcpy(iVar10 + iVar7,iVar4,iVar11);
          iVar8 = iVar10 + iVar7 + iVar11;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar11;
        }
        else if ((*(int *)(param_1 + 0x634) == 0) || (*(int *)(param_1 + 0x638) == 0)) {
          _rtw_memcpy(iVar8);
          iVar8 = iVar8 + *(int *)(param_1 + 0xbc6);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0xbc6);
        }
        else {
          _rtw_memcpy(iVar8,iVar7,iVar9);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar9;
          _rtw_memcpy(iVar8 + iVar9,*(undefined4 *)(param_1 + 0x634),
                      *(undefined4 *)(param_1 + 0x638));
          iVar8 = iVar8 + iVar9 + *(int *)(param_1 + 0x638);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0x638);
          _rtw_memcpy(iVar8,iVar4,iVar11);
          iVar8 = iVar8 + iVar11;
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar11;
        }
      }
      local_39 = '\0';
      iVar7 = rtw_get_wps_ie(*(int *)(iVar2 + 0xd8) + 0x4c,*(int *)(iVar2 + 0x18) + -0x24,0,
                             &local_34);
      if ((iVar7 != 0) && (local_34 != 0)) {
        local_48[0] = (int *)0x0;
        rtw_get_wps_attr_content(iVar7,local_34,0x1041,&local_39);
      }
      if (local_39 == '\0') {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffeff;
        rtw_mi_update_iface_status(param_1 + 0x18,0x100);
      }
      else {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x100;
        rtw_mi_update_iface_status(param_1 + 0x18,0x100);
      }
      if (*(int *)(param_1 + 0x4374) == 3) {
        if ((*(char *)(param_1 + 0x4709) == '\0') || (*(char *)(param_1 + 0x44a0) != '\x02')) {
          iVar7 = build_beacon_p2p_ie(param_1 + 0x4090,iVar8);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x650);
          if (iVar7 != 0 && *(int *)(param_1 + 0x64c) != 0) {
            _rtw_memcpy(iVar8,*(int *)(param_1 + 0x64c),iVar7);
          }
        }
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
        iVar7 = rtw_append_beacon_wfd_ie(param_1,iVar8 + iVar7);
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
      }
    }
    *(undefined1 *)(param_1 + 0x67c) = 0;
    __local_bh_enable_ip(0x31db0,0x200);
    if (*(int *)(iVar2 + 0x18) + 0x28U < 0x201) {
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x18);
      if (param_2 < 1) {
        dump_mgntframe(param_1,iVar2);
      }
      else {
        dump_mgntframe_and_wait(param_1,iVar2,param_2);
      }
    }
    else {
      if (1 < rtw_drv_log_level) {
        local_48[0] = (int *)0x200;
        printk("%s%sRTW: ERROR beacon frame too large ,len(%d,%d)\n",&_LC1,&_LC1);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x21ac);
    }
  }
  return;
}
