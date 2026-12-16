// 功能：处理 GapReadRemoteNamecfm。
// 名称：handleGapReadRemoteNamecfm
// 地址：0x136c68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapReadRemoteNamecfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  iVar2 = __stack_chk_guard;
  iVar4 = gapAppInstData;
  if (*(int *)(param_1 + 0x10) == 0xc0000) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      uVar1 = *(ushort *)(param_1 + 10);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0xdc),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(param_1 + 8),
               *(uint *)(param_1 + 4));
      __android_log_print(4,"gocgap","%s addr:%s,name:%s","handleGapReadRemoteNamecfm",
                          (char *)(iVar3 + 0xdc),*(undefined4 *)(param_1 + 0xc));
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,"gocgap","%04X%02X%06X",*(undefined2 *)(iVar4 + 0x122),
                          *(undefined1 *)(iVar4 + 0x120),*(undefined4 *)(iVar4 + 0x11c));
    }
    puVar6 = (undefined4 *)(param_1 + 4);
    iVar3 = update_pairlist_name_by_addr(puVar6,*(undefined4 *)(param_1 + 0xc));
    if (iVar3 == 0) {
      write_pairlist_except_connected_devices(puVar6,*(undefined4 *)(param_1 + 0xc));
    }
    iVar3 = CsrBtBdAddrEq(puVar6,iVar4 + 0x11c);
    if (iVar3 == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,"gocgap","%s not same addr getname","handleGapReadRemoteNamecfm");
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"gocgap","%s same addr,getname suc","handleGapReadRemoteNamecfm");
      }
      *(undefined1 *)(iVar4 + 0x11c) = 0;
      *(undefined1 *)(iVar4 + 0x11d) = 0;
      *(undefined1 *)(iVar4 + 0x11e) = 0;
      *(undefined1 *)(iVar4 + 0x11f) = 0;
      *(undefined1 *)(iVar4 + 0x120) = 0;
      *(undefined1 *)(iVar4 + 0x121) = 0;
      *(undefined1 *)(iVar4 + 0x122) = 0;
      *(undefined1 *)(iVar4 + 0x123) = 0;
      uVar5 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(iVar4 + 0x124) = *puVar6;
      *(undefined4 *)(iVar4 + 0x128) = uVar5;
      gap_read_service(*puVar6,*(undefined4 *)(param_1 + 8),0);
    }
    read_pair_list(ap_send_pair_list);
    ap_send_pair_list_over();
    CsrPmemFree(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"gocgap","%s err resultSupplier:%x,resultCode:%x",
                          "handleGapReadRemoteNamecfm",*(undefined2 *)(param_1 + 0x12),
                          *(undefined2 *)(param_1 + 0x10));
    }
    puVar6 = (undefined4 *)(param_1 + 4);
    iVar3 = CsrBtBdAddrEq(puVar6,iVar4 + 0x11c);
    if (iVar3 == 0) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          __android_log_print(6,"gocgap","%s not same addr getname","handleGapReadRemoteNamecfm");
          return;
        }
        goto LAB_00136ed8;
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"gocgap","%s same addr,getname fail","handleGapReadRemoteNamecfm");
      }
      uVar5 = get_remote_device_cod_fromfile(*puVar6,*(undefined4 *)(param_1 + 8));
      ap_send_pair_state(puVar6,uVar5,"",1,1);
      *(undefined1 *)(iVar4 + 0x11c) = 0;
      *(undefined1 *)(iVar4 + 0x11d) = 0;
      *(undefined1 *)(iVar4 + 0x11e) = 0;
      *(undefined1 *)(iVar4 + 0x11f) = 0;
      *(undefined1 *)(iVar4 + 0x120) = 0;
      *(undefined1 *)(iVar4 + 0x121) = 0;
      *(undefined1 *)(iVar4 + 0x122) = 0;
      *(undefined1 *)(iVar4 + 0x123) = 0;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00136ed8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
