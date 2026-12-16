// 功能：实现 rtw_joinbss_cmd：处理相关业务逻辑；调用 _rtw_zmalloc、rtw_mi_update_iface_status、warn_slowpath_null、check_assoc_AP、rtw_phydm_update_ap_vendor_ie，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_joinbss_cmd
// 地址：0x10e42
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_joinbss_cmd(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int local_24;

  iVar5 = *(int *)(param_2 + 0xd5);
  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x18);
    if ((uVar4 & 0x28) == 0) {
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x18) = uVar4 | 0x20;
        rtw_mi_update_iface_status(param_1 + 0x18,0x20);
      }
      else if (iVar5 == 1) {
        *(uint *)(param_1 + 0x18) = uVar4 | 8;
        rtw_mi_update_iface_status(param_1 + 0x18,8);
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_cmd.c",0x44e);
      }
    }
    iVar6 = param_2 + 0xf5;
    uVar1 = check_assoc_AP(iVar6,*(undefined4 *)(param_2 + 0xf1));
    *(undefined1 *)(param_1 + 0xac6) = uVar1;
    rtw_phydm_update_ap_vendor_ie(param_1);
    iVar5 = _rtw_zmalloc(0x394);
    if (iVar5 == 0) {
      _rtw_mfree(iVar2,0x28);
      uVar1 = 0;
    }
    else {
      _rtw_memset(iVar5,0,0x394);
      _rtw_memcpy(iVar5,param_2 + 0x69,*(int *)(param_2 + 0xf1) + 0x94);
      *(char *)(param_1 + 0x2388) = (char)*(undefined4 *)(iVar5 + 0x88);
      uVar4 = *(int *)(iVar5 + 0x88) - 0xc;
      if (0xfe < uVar4) {
        uVar4 = 0xff;
      }
      _rtw_memcpy(param_1 + 0x2389,iVar5 + 0x98,uVar4);
      *(undefined1 *)(iVar5 + 0x88) = 0;
      *(undefined1 *)(iVar5 + 0x89) = 0;
      *(undefined1 *)(iVar5 + 0x8a) = 0;
      *(undefined1 *)(iVar5 + 0x8b) = 0;
      if (*(int *)(param_1 + 0x510) == 0) {
        _rtw_memcpy(param_1 + 0x94,param_2 + 0x6d,6);
      }
      iVar7 = iVar5 + 0x8c;
      _rtw_memcpy(iVar7,iVar6,0xc);
      *(undefined1 *)(iVar5 + 0x88) = 0xc;
      *(undefined1 *)(iVar5 + 0x89) = 0;
      *(undefined1 *)(iVar5 + 0x8a) = 0;
      *(undefined1 *)(iVar5 + 0x8b) = 0;
      iVar3 = rtw_restruct_sec_ie(param_1,iVar5 + 0x98);
      *(int *)(iVar5 + 0x88) = *(int *)(iVar5 + 0x88) + iVar3;
      *(undefined4 *)(param_1 + 0x564) = 0;
      if (*(char *)(param_1 + 0x2aa2) != '\0') {
        rtw_uapsd_use_default_setting(param_1);
        local_24 = rtw_restruct_wmm_ie(param_1,iVar6,iVar7,*(undefined4 *)(param_2 + 0xf1),
                                       *(undefined4 *)(iVar5 + 0x88));
        bVar8 = local_24 != *(int *)(iVar5 + 0x88);
        if (bVar8) {
          *(int *)(iVar5 + 0x88) = local_24;
        }
        *(uint *)(param_1 + 0x564) = (uint)bVar8;
      }
      *(undefined1 *)(param_1 + 0x57c) = 0;
      if ((*(char *)(param_1 + 0x2e64) != '\0') && ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) {
        iVar6 = rtw_get_ie(param_2 + 0x101,0x2d,&local_24,*(int *)(param_2 + 0xf1) + -0xc);
        if ((iVar6 != 0) && (local_24 != 0)) {
          uVar4 = *(uint *)(param_1 + 0x16fc);
          bVar8 = 4 < uVar4;
          if (uVar4 != 5) {
            bVar8 = uVar4 != 1;
          }
          if (bVar8 && (uVar4 != 5 && uVar4 != 2)) {
            rtw_ht_use_default_setting(param_1);
            rtw_restructure_ht_ie
                      (param_1,param_2 + 0x101,iVar7,*(int *)(param_2 + 0xf1) + -0xc,iVar5 + 0x88,
                       *(uint *)(param_2 + 0xd1) & 0xff,0);
          }
        }
      }
      rtw_append_extended_cap(param_1,iVar7,iVar5 + 0x88);
      *(undefined4 *)(iVar2 + 0xc) = 0x394;
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0;
      *(int *)(iVar2 + 8) = iVar5;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
    }
  }
  return uVar1;
}
