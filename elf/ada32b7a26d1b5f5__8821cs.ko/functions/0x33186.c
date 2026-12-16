// 功能：实现 issue_asocrsp：处理相关业务逻辑；调用 rtw_rfctl_is_tx_blocked_by_ch_waiting、printk、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x …"，并访问全局量 LAB_0003362e，根据条件分支处理。
// 名称：issue_asocrsp
// 地址：0x33186
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_asocrsp(int param_1,int param_2,int param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2c;
  ushort local_2a [3];

  iVar2 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar2 != 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x status:%u\n",&_LC1,&_LC1,"issue_asocrsp",
           *(undefined1 *)(param_3 + 0x21),*(undefined1 *)(param_3 + 0x22),
           *(undefined1 *)(param_3 + 0x23),*(undefined1 *)(param_3 + 0x24),
           *(undefined1 *)(param_3 + 0x25),*(undefined1 *)(param_3 + 0x26),param_2);
  }
  iVar2 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
  if (iVar2 == 0) {
    return;
  }
  update_mgntframe_attrib(param_1,iVar2 + 8);
  _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
  iVar7 = *(int *)(iVar2 + 0xd8);
  *(undefined2 *)(iVar7 + 0x30) = 0;
  _rtw_memcpy(iVar7 + 0x34,param_3 + 0x21,6);
  _rtw_memcpy(iVar7 + 0x3a,param_1 + 0x47c8,6);
  uVar3 = get_my_bssid(param_1 + 0xb86);
  _rtw_memcpy(iVar7 + 0x40,uVar3,6);
  *(ushort *)(iVar7 + 0x46) = *(ushort *)(iVar7 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4;
  *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
  if ((param_4 & 0xffffffdf) != 0x10) {
    return;
  }
  *(ushort *)(iVar7 + 0x30) = *(ushort *)(iVar7 + 0x30) & 0xff03 | (ushort)param_4;
  *(undefined2 *)(iVar2 + 0x14) = 0x18;
  piVar1 = (int *)(iVar2 + 0x18);
  *piVar1 = *(int *)(iVar2 + 0x18) + 0x18;
  puVar4 = (ushort *)rtw_get_capability_from_ie(param_1 + 0xc12);
  local_2a[0] = *puVar4;
  uVar3 = rtw_set_fixed_ie(iVar7 + 0x48,2,local_2a,piVar1);
  local_2c = (undefined2)param_2;
  uVar3 = rtw_set_fixed_ie(uVar3,2,&local_2c,piVar1);
  local_2a[0] = ~((ushort)~(ushort)(((uint)*(ushort *)(param_3 + 0x28) << 0x12) >> 0x10) >> 2);
  uVar3 = rtw_set_fixed_ie(uVar3,2,local_2a,piVar1);
  if (*(uint *)(param_3 + 700) < 9) {
    iVar7 = rtw_set_ie(uVar3,1,*(uint *)(param_3 + 700),param_3 + 0x2ac,piVar1);
  }
  else {
    uVar3 = rtw_set_ie(uVar3,1,8,param_3 + 0x2ac,piVar1);
    iVar7 = rtw_set_ie(uVar3,0x32,*(int *)(param_3 + 700) + -8,param_3 + 0x2b4,piVar1);
  }
  if (param_2 == 0x1e) {
    local_38 = 3000;
    local_34 = CONCAT31(local_34._1_3_,3);
    _rtw_memcpy((int)&local_34 + 1,&local_38,4);
    iVar7 = rtw_set_ie(iVar7,0x38,5,&local_34,piVar1);
  }
  if (((*(uint *)(param_3 + 0xbdc) & 0x800) != 0) && (*(char *)(param_1 + 0x574) != '\0')) {
    local_34 = 0;
    iVar5 = rtw_get_ie(param_1 + 0xc1e,0x2d,&local_34,*(int *)(param_1 + 0xc0e) + -0xc);
    if ((iVar5 != 0) && (local_34 != 0)) {
      _rtw_memcpy(iVar7,iVar5,local_34 + 2);
      iVar7 = iVar7 + local_34 + 2;
      *(int *)(iVar2 + 0x18) = local_34 + 2 + *(int *)(iVar2 + 0x18);
    }
    iVar5 = rtw_get_ie(param_1 + 0xc1e,0x3d,&local_34,*(int *)(param_1 + 0xc0e) + -0xc);
    if ((iVar5 != 0) && (local_34 != 0)) {
      _rtw_memcpy(iVar7,iVar5,local_34 + 2);
      iVar7 = iVar7 + local_34 + 2;
      *(int *)(iVar2 + 0x18) = local_34 + 2 + *(int *)(iVar2 + 0x18);
    }
  }
  if (*(char *)(param_1 + 0x63e) != '\0') {
    local_34 = 0;
    iVar5 = rtw_get_ie(param_1 + 0xc1e,0x7f,&local_34,*(int *)(param_1 + 0xc0e) + -0xc);
    if ((iVar5 != 0) && (local_34 != 0)) {
      _rtw_memcpy(iVar7,iVar5,local_34 + 2);
      iVar7 = iVar7 + local_34 + 2;
      *(int *)(iVar2 + 0x18) = local_34 + 2 + *(int *)(iVar2 + 0x18);
    }
  }
  if (((((*(uint *)(param_3 + 0xbdc) & 0x4000) != 0) && (*(char *)(param_1 + 0x5bd) != '\0')) &&
      (*(int *)(param_3 + 0xc90) != 8)) && (*(int *)(param_3 + 0xc94) != 8)) {
    local_34 = 0;
    iVar5 = rtw_get_ie(param_1 + 0xc1e,0xbf,&local_34,*(int *)(param_1 + 0xc0e) + -0xc);
    if ((iVar5 != 0) && (local_34 != 0)) {
      _rtw_memcpy(iVar7,iVar5,local_34 + 2);
      iVar7 = iVar7 + local_34 + 2;
      *(int *)(iVar2 + 0x18) = local_34 + 2 + *(int *)(iVar2 + 0x18);
    }
    iVar5 = rtw_get_ie(param_1 + 0xc1e,0xc0,&local_34,*(int *)(param_1 + 0xc0e) + -0xc);
    if ((iVar5 != 0) && (local_34 != 0)) {
      _rtw_memcpy(iVar7,iVar5,local_34 + 2);
      iVar7 = iVar7 + local_34 + 2;
      *(int *)(iVar2 + 0x18) = local_34 + 2 + *(int *)(iVar2 + 0x18);
    }
  }
  if (((*(uint *)(param_3 + 0xbdc) & 0x200) != 0) && (*(int *)(param_1 + 0x564) != 0)) {
    local_38 = 0;
    local_34 = 0x2f25000;
    local_30 = 0x101;
    iVar5 = param_1 + 0xc1e;
    while (iVar5 = rtw_get_ie(iVar5,0xdd,&local_38,(-0xe - local_38) + *(int *)(param_1 + 0xc0e)),
          iVar5 != 0) {
      iVar6 = _rtw_memcmp(iVar5 + 2,&local_34,6);
      if (iVar6 != 0) {
        _rtw_memcpy(iVar7,iVar5,local_38 + 2);
        iVar7 = iVar7 + local_38 + 2;
        *(int *)(iVar2 + 0x18) = local_38 + 2 + *(int *)(iVar2 + 0x18);
        break;
      }
      if (local_38 == 0) break;
      iVar5 = local_38 + 2 + iVar5;
    }
  }
  if (*(char *)(param_1 + 0xb0e) == '\x01') {
    iVar7 = rtw_set_ie(iVar7,0xdd,6,&REALTEK_96B_IE,piVar1);
  }
  if ((*(int *)(param_1 + 0x68c) != 0) && (*(int *)(param_1 + 0x690) != 0)) {
    _rtw_memcpy(iVar7);
    iVar7 = iVar7 + *(int *)(param_1 + 0x690);
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0x690);
  }
  if (((*(char *)(param_1 + 0x1e56) == '\x04') && (*(int *)(param_1 + 0x674) != 0)) &&
     (*(int *)(param_1 + 0x678) != 0)) {
    _rtw_memcpy(iVar7);
    iVar7 = iVar7 + *(int *)(param_1 + 0x678);
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + *(int *)(param_1 + 0x678);
  }
  if (*(int *)(param_1 + 0x43dc) == 3) {
    if (*(char *)(param_3 + 0xcd0) == '\x01') {
      if (*(char *)(param_1 + 0x4508) == '\x02') {
        if ((*(int *)(param_1 + 0x6bc) == 0) || (iVar5 = *(int *)(param_1 + 0x6c0), iVar5 == 0)) {
          iVar5 = 0;
          if ((*(int *)(param_1 + 0x674) != 0) && (iVar5 = *(int *)(param_1 + 0x678), iVar5 != 0)) {
            _rtw_memcpy(iVar7,*(int *)(param_1 + 0x674),iVar5);
          }
        }
        else {
          _rtw_memcpy(iVar7,*(int *)(param_1 + 0x6bc),iVar5);
        }
      }
      else {
        iVar5 = build_assoc_resp_p2p_ie(param_1 + 0x40f8,iVar7,*(undefined1 *)(param_3 + 0xcd1));
      }
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar5;
      if (*(int *)(param_1 + 0x43dc) != 3) goto LAB_0003362e;
      iVar7 = iVar7 + iVar5;
    }
    iVar7 = rtw_append_assoc_resp_wfd_ie(param_1,iVar7);
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + iVar7;
  }
LAB_0003362e:
  *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
  dump_mgntframe(param_1,iVar2);
  return;
}
